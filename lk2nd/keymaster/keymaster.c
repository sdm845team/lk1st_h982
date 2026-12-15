// SPDX-License-Identifier: BSD-3-Clause
/*
 * Loads cmnlib and the keymaster TA from their partitions and sends the root
 * of trust, as the stock bootloader does. Android finds the app already
 * loaded; without a root of trust it rejects all key operations.
 *
 * Nothing here may stop the boot: Android works without hardware keymaster.
 */

#include <debug.h>
#include <partition_parser.h>
#include <platform/clock.h>
#include <qseecom_lk_api.h>
#include <rpmb.h>
#include <secapp_loader.h>
#include <string.h>

#include <lk2nd/keymaster.h>

#define CE1_INSTANCE 1

/*
 * SHA-256 of the 36 byte digest block send_rot_command() builds for an
 * unlocked device ({ 1, 0, ... }). Keys are bound to it, so it must not change.
 */
static const uint8_t rot_unlocked[] = {
	0x11, 0xbc, 0x11, 0x5c, 0x02, 0x26, 0x32, 0x9c,
	0x9a, 0x35, 0xa7, 0xfe, 0xe1, 0xd2, 0x9c, 0x1f,
	0x52, 0x48, 0xe0, 0xf7, 0x84, 0x1d, 0x57, 0x82,
	0x9b, 0x50, 0x27, 0x82, 0x63, 0x14, 0x91, 0x13,
};

static bool active;

bool lk2nd_keymaster_active(void)
{
	return active;
}

static int send_rot(void)
{
	struct {
		km_set_rot_req_t req;
		uint8_t rot[sizeof(rot_unlocked)];
	} __PACKED cmd = {
		.req = {
			.cmd_id = KEYMASTER_SET_ROT,
			.rot_ofset = sizeof(km_set_rot_req_t),
			.rot_size = sizeof(rot_unlocked),
		},
	};
	km_set_rot_rsp_t rsp = { .status = -1 };
	int ret;

	memcpy(cmd.rot, rot_unlocked, sizeof(cmd.rot));
	ret = qseecom_send_command(get_secapp_handle(), &cmd, sizeof(cmd),
				   &rsp, sizeof(rsp));
	return ret ? ret : rsp.status;
}

static bool partitions_present(void)
{
	static const char *const names[] = { "cmnlib", "cmnlib64", "keymaster" };

	for (uint32_t i = 0; i < ARRAY_SIZE(names); i++) {
		if (partition_get_index(names[i]) == INVALID_PTN) {
			dprintf(CRITICAL, "keymaster: no %s partition\n", names[i]);
			return false;
		}
	}
	return true;
}

/* Needs the eMMC, so it must run before target_uninit(). */
void lk2nd_keymaster_start(void)
{
	int ret;

	if (!partitions_present())
		return;

	clock_ce_enable(CE1_INSTANCE);

	ret = qseecom_init();
	if (ret) {
		dprintf(CRITICAL, "keymaster: qseecom init failed: %d\n", ret);
		goto out_clk;
	}

	ret = qseecom_tz_init();
	if (ret) {
		dprintf(CRITICAL, "keymaster: qsee init failed: %d\n", ret);
		goto out_qseecom;
	}
	active = true;

	ret = rpmb_init();
	if (ret) {
		dprintf(CRITICAL, "keymaster: rpmb listener failed: %d\n", ret);
		goto out_qseecom;
	}

	ret = load_sec_app();
	if (ret)
		goto out_rpmb;

	ret = send_rot();
	if (ret)
		dprintf(CRITICAL, "keymaster: set root of trust failed: %d\n", ret);

	/* Root of trust and device state are read-only from here on */
	if (send_milestone_call_to_tz())
		dprintf(CRITICAL, "keymaster: milestone call failed\n");

	if (!ret)
		dprintf(INFO, "keymaster: loaded, root of trust set\n");

out_rpmb:
	/* Also calls qseecom_exit(). The app itself stays loaded. */
	if (rpmb_uninit() < 0)
		dprintf(CRITICAL, "keymaster: rpmb listener still registered\n");
	goto out_clk;
out_qseecom:
	qseecom_exit();
out_clk:
	clock_ce_disable(CE1_INSTANCE);
}
