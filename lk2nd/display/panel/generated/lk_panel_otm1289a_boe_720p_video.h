// SPDX-License-Identifier: GPL-2.0-only
// Copyright (c) 2026 FIXME
// Generated with linux-mdss-dsi-panel-driver-generator from vendor device tree:
//   Copyright (c) 2014, The Linux Foundation. All rights reserved. (FIXME)

#ifndef _PANEL_OTM1289A_BOE_720P_VIDEO_H_
#define _PANEL_OTM1289A_BOE_720P_VIDEO_H_

#include <mipi_dsi.h>
#include <panel_display.h>
#include <panel.h>
#include <string.h>

static struct panel_config otm1289a_boe_720p_video_panel_data = {
	.panel_node_id = "qcom,mdss_dsi_otm1289a_boe_720p_video",
	.panel_controller = "dsi:0:",
	.panel_compatible = "qcom,mdss-dsi-panel",
	.panel_type = 0,
	.panel_destination = "DISPLAY_1",
	/* .panel_orientation not supported yet */
	.panel_framerate = 50,
	.panel_lp11_init = 1,
	.panel_init_delay = 0,
};

static struct panel_resolution otm1289a_boe_720p_video_panel_res = {
	.panel_width = 720,
	.panel_height = 1280,
	.hfront_porch = 24,
	.hback_porch = 72,
	.hpulse_width = 24,
	.hsync_skew = 0,
	.vfront_porch = 8,
	.vback_porch = 20,
	.vpulse_width = 4,
	/* Borders not supported yet */
};

static struct color_info otm1289a_boe_720p_video_color = {
	.color_format = 24,
	.color_order = DSI_RGB_SWAP_RGB,
	.underflow_color = 0xff,
	/* Borders and pixel packing not supported yet */
};

static char otm1289a_boe_720p_video_on_cmd_0[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x00, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_1[] = {
	0x04, 0x00, 0x29, 0xc0, 0xff, 0x12, 0x89, 0x01
};
static char otm1289a_boe_720p_video_on_cmd_2[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x80, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_3[] = {
	0x03, 0x00, 0x29, 0xc0, 0xff, 0x12, 0x89, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_4[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x90, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_5[] = {
	0x02, 0x00, 0x29, 0xc0, 0xff, 0xb0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_6[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x80, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_7[] = {
	0x09, 0x00, 0x29, 0xc0, 0xc0, 0x4a, 0x00, 0x10,
	0x10, 0x96, 0x01, 0x68, 0x40, 0xff, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_8[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x90, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_9[] = {
	0x04, 0x00, 0x29, 0xc0, 0xc0, 0x3b, 0x01, 0x09
};
static char otm1289a_boe_720p_video_on_cmd_10[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x8c, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_11[] = {
	0x02, 0x00, 0x29, 0xc0, 0xc0, 0x00, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_12[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x80, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_13[] = {
	0x02, 0x00, 0x29, 0xc0, 0xc1, 0x33, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_14[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x85, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_15[] = {
	0x04, 0x00, 0x29, 0xc0, 0xc5, 0x0a, 0x0a, 0x19
};
static char otm1289a_boe_720p_video_on_cmd_16[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x00, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_17[] = {
	0x03, 0x00, 0x29, 0xc0, 0xd8, 0x13, 0x13, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_18[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x00, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_19[] = {
	0x03, 0x00, 0x29, 0xc0, 0xd9, 0x00, 0x42, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_20[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x84, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_21[] = {
	0x02, 0x00, 0x29, 0xc0, 0xc4, 0x02, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_22[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x93, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_23[] = {
	0x02, 0x00, 0x29, 0xc0, 0xc4, 0x04, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_24[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x96, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_25[] = {
	0x02, 0x00, 0x29, 0xc0, 0xf5, 0xe7, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_26[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xa0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_27[] = {
	0x02, 0x00, 0x29, 0xc0, 0xf5, 0x4a, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_28[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x8a, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_29[] = {
	0x02, 0x00, 0x29, 0xc0, 0xc0, 0x11, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_30[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x83, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_31[] = {
	0x02, 0x00, 0x29, 0xc0, 0xf5, 0x81, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_32[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x90, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_33[] = {
	0x03, 0x00, 0x29, 0xc0, 0xc4, 0x96, 0x05, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_34[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x80, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_35[] = {
	0x10, 0x00, 0x29, 0xc0, 0xcb, 0x14, 0x14, 0x14,
	0x14, 0x14, 0x14, 0x14, 0x14, 0x00, 0x00, 0x14,
	0x14, 0x00, 0x14, 0x14
};
static char otm1289a_boe_720p_video_on_cmd_36[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x90, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_37[] = {
	0x08, 0x00, 0x29, 0xc0, 0xcb, 0x14, 0x14, 0x00,
	0x00, 0x00, 0x00, 0x00
};
static char otm1289a_boe_720p_video_on_cmd_38[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x80, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_39[] = {
	0x0f, 0x00, 0x29, 0xc0, 0xcc, 0x1f, 0x1d, 0x04,
	0x02, 0x0e, 0x0e, 0x10, 0x10, 0x00, 0x0a, 0x0a,
	0x00, 0x0c, 0x0c, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_40[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x90, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_41[] = {
	0x10, 0x00, 0x29, 0xc0, 0xcc, 0x20, 0x1e, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x1f, 0x1d, 0x03, 0x01,
	0x0d, 0x0d, 0x0f, 0x0f
};
static char otm1289a_boe_720p_video_on_cmd_42[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xa0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_43[] = {
	0x0e, 0x00, 0x29, 0xc0, 0xcc, 0x00, 0x09, 0x09,
	0x00, 0x0b, 0x0b, 0x20, 0x1e, 0x00, 0x00, 0x00,
	0x00, 0x00, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_44[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xb0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_45[] = {
	0x0f, 0x00, 0x29, 0xc0, 0xcc, 0x1f, 0x1e, 0x01,
	0x03, 0x0b, 0x0b, 0x09, 0x09, 0x00, 0x0f, 0x0f,
	0x00, 0x0d, 0x0d, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_46[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xc0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_47[] = {
	0x10, 0x00, 0x29, 0xc0, 0xcc, 0x20, 0x1d, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x1f, 0x1e, 0x02, 0x04,
	0x0c, 0x0c, 0x0a, 0x0a
};
static char otm1289a_boe_720p_video_on_cmd_48[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xd0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_49[] = {
	0x0e, 0x00, 0x29, 0xc0, 0xcc, 0x00, 0x10, 0x10,
	0x00, 0x0e, 0x0e, 0x20, 0x1d, 0x00, 0x00, 0x00,
	0x00, 0x00, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_50[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x80, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_51[] = {
	0x07, 0x00, 0x29, 0xc0, 0xce, 0x89, 0x03, 0x00,
	0x88, 0x87, 0x86, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_52[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x90, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_53[] = {
	0x0a, 0x00, 0x29, 0xc0, 0xce, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_54[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xa0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_55[] = {
	0x10, 0x00, 0x29, 0xc0, 0xce, 0x30, 0x87, 0x85,
	0x8b, 0x15, 0x00, 0x86, 0x84, 0x8b, 0x85, 0x83,
	0x8b, 0x84, 0x82, 0x8b
};
static char otm1289a_boe_720p_video_on_cmd_56[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xb0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_57[] = {
	0x10, 0x00, 0x29, 0xc0, 0xce, 0x30, 0x83, 0x81,
	0x8b, 0x15, 0x00, 0x82, 0x80, 0x8b, 0x81, 0x00,
	0x8b, 0x80, 0x01, 0x8b
};
static char otm1289a_boe_720p_video_on_cmd_58[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xc0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_59[] = {
	0x10, 0x00, 0x29, 0xc0, 0xce, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00,
	0x00, 0x00, 0x00, 0x00
};
static char otm1289a_boe_720p_video_on_cmd_60[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xd0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_61[] = {
	0x10, 0x00, 0x29, 0xc0, 0xce, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00
};
static char otm1289a_boe_720p_video_on_cmd_62[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xe0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_63[] = {
	0x10, 0x00, 0x29, 0xc0, 0xce, 0xab, 0x05, 0x08,
	0x00, 0x00, 0x2b, 0x05, 0x08, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00
};
static char otm1289a_boe_720p_video_on_cmd_64[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xf0, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_65[] = {
	0x07, 0x00, 0x29, 0xc0, 0xce, 0x01, 0x20, 0xf1,
	0x01, 0x00, 0x00, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_66[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x00, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_67[] = {
	0x11, 0x00, 0x29, 0xc0, 0xe1, 0x02, 0x3c, 0x4b,
	0x5c, 0x69, 0x83, 0x7e, 0x93, 0x66, 0x55, 0x60,
	0x49, 0x32, 0x1e, 0x17, 0x00, 0xff, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_68[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x00, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_69[] = {
	0x11, 0x00, 0x29, 0xc0, 0xe2, 0x02, 0x3c, 0x4b,
	0x5c, 0x69, 0x83, 0x7e, 0x93, 0x66, 0x55, 0x60,
	0x49, 0x32, 0x1e, 0x17, 0x00, 0xff, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_70[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0xa6, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_71[] = {
	0x04, 0x00, 0x29, 0xc0, 0xc1, 0xff, 0xff, 0x90
};
static char otm1289a_boe_720p_video_on_cmd_72[] = {
	0x02, 0x00, 0x29, 0xc0, 0x00, 0x00, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_73[] = {
	0x04, 0x00, 0x29, 0xc0, 0xff, 0xff, 0xff, 0xff
};
static char otm1289a_boe_720p_video_on_cmd_74[] = {
	0x11, 0x00, 0x05, 0x80
};
static char otm1289a_boe_720p_video_on_cmd_75[] = {
	0x29, 0x00, 0x05, 0x80
};

static struct mipi_dsi_cmd otm1289a_boe_720p_video_on_command[] = {
	{ sizeof(otm1289a_boe_720p_video_on_cmd_0), otm1289a_boe_720p_video_on_cmd_0, 120 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_1), otm1289a_boe_720p_video_on_cmd_1, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_2), otm1289a_boe_720p_video_on_cmd_2, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_3), otm1289a_boe_720p_video_on_cmd_3, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_4), otm1289a_boe_720p_video_on_cmd_4, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_5), otm1289a_boe_720p_video_on_cmd_5, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_6), otm1289a_boe_720p_video_on_cmd_6, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_7), otm1289a_boe_720p_video_on_cmd_7, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_8), otm1289a_boe_720p_video_on_cmd_8, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_9), otm1289a_boe_720p_video_on_cmd_9, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_10), otm1289a_boe_720p_video_on_cmd_10, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_11), otm1289a_boe_720p_video_on_cmd_11, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_12), otm1289a_boe_720p_video_on_cmd_12, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_13), otm1289a_boe_720p_video_on_cmd_13, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_14), otm1289a_boe_720p_video_on_cmd_14, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_15), otm1289a_boe_720p_video_on_cmd_15, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_16), otm1289a_boe_720p_video_on_cmd_16, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_17), otm1289a_boe_720p_video_on_cmd_17, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_18), otm1289a_boe_720p_video_on_cmd_18, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_19), otm1289a_boe_720p_video_on_cmd_19, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_20), otm1289a_boe_720p_video_on_cmd_20, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_21), otm1289a_boe_720p_video_on_cmd_21, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_22), otm1289a_boe_720p_video_on_cmd_22, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_23), otm1289a_boe_720p_video_on_cmd_23, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_24), otm1289a_boe_720p_video_on_cmd_24, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_25), otm1289a_boe_720p_video_on_cmd_25, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_26), otm1289a_boe_720p_video_on_cmd_26, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_27), otm1289a_boe_720p_video_on_cmd_27, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_28), otm1289a_boe_720p_video_on_cmd_28, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_29), otm1289a_boe_720p_video_on_cmd_29, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_30), otm1289a_boe_720p_video_on_cmd_30, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_31), otm1289a_boe_720p_video_on_cmd_31, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_32), otm1289a_boe_720p_video_on_cmd_32, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_33), otm1289a_boe_720p_video_on_cmd_33, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_34), otm1289a_boe_720p_video_on_cmd_34, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_35), otm1289a_boe_720p_video_on_cmd_35, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_36), otm1289a_boe_720p_video_on_cmd_36, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_37), otm1289a_boe_720p_video_on_cmd_37, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_38), otm1289a_boe_720p_video_on_cmd_38, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_39), otm1289a_boe_720p_video_on_cmd_39, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_40), otm1289a_boe_720p_video_on_cmd_40, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_41), otm1289a_boe_720p_video_on_cmd_41, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_42), otm1289a_boe_720p_video_on_cmd_42, 10 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_43), otm1289a_boe_720p_video_on_cmd_43, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_44), otm1289a_boe_720p_video_on_cmd_44, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_45), otm1289a_boe_720p_video_on_cmd_45, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_46), otm1289a_boe_720p_video_on_cmd_46, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_47), otm1289a_boe_720p_video_on_cmd_47, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_48), otm1289a_boe_720p_video_on_cmd_48, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_49), otm1289a_boe_720p_video_on_cmd_49, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_50), otm1289a_boe_720p_video_on_cmd_50, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_51), otm1289a_boe_720p_video_on_cmd_51, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_52), otm1289a_boe_720p_video_on_cmd_52, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_53), otm1289a_boe_720p_video_on_cmd_53, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_54), otm1289a_boe_720p_video_on_cmd_54, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_55), otm1289a_boe_720p_video_on_cmd_55, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_56), otm1289a_boe_720p_video_on_cmd_56, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_57), otm1289a_boe_720p_video_on_cmd_57, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_58), otm1289a_boe_720p_video_on_cmd_58, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_59), otm1289a_boe_720p_video_on_cmd_59, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_60), otm1289a_boe_720p_video_on_cmd_60, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_61), otm1289a_boe_720p_video_on_cmd_61, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_62), otm1289a_boe_720p_video_on_cmd_62, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_63), otm1289a_boe_720p_video_on_cmd_63, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_64), otm1289a_boe_720p_video_on_cmd_64, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_65), otm1289a_boe_720p_video_on_cmd_65, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_66), otm1289a_boe_720p_video_on_cmd_66, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_67), otm1289a_boe_720p_video_on_cmd_67, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_68), otm1289a_boe_720p_video_on_cmd_68, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_69), otm1289a_boe_720p_video_on_cmd_69, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_72), otm1289a_boe_720p_video_on_cmd_72, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_73), otm1289a_boe_720p_video_on_cmd_73, 0 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_74), otm1289a_boe_720p_video_on_cmd_74, 120 },
	{ sizeof(otm1289a_boe_720p_video_on_cmd_75), otm1289a_boe_720p_video_on_cmd_75, 0 },
};

static char otm1289a_boe_720p_video_off_cmd_0[] = {
	0x28, 0x00, 0x05, 0x80
};
static char otm1289a_boe_720p_video_off_cmd_1[] = {
	0x10, 0x00, 0x05, 0x80
};

static struct mipi_dsi_cmd otm1289a_boe_720p_video_off_command[] = {
	{ sizeof(otm1289a_boe_720p_video_off_cmd_0), otm1289a_boe_720p_video_off_cmd_0, 20 },
	{ sizeof(otm1289a_boe_720p_video_off_cmd_1), otm1289a_boe_720p_video_off_cmd_1, 120 },
};

static struct command_state otm1289a_boe_720p_video_state = {
	.oncommand_state = 0,
	.offcommand_state = 1,
};

static struct commandpanel_info otm1289a_boe_720p_video_command_panel = {
	/* Unused, this is a video mode panel */
};

static struct videopanel_info otm1289a_boe_720p_video_video_panel = {
	.hsync_pulse = 1,
	.hfp_power_mode = 0,
	.hbp_power_mode = 0,
	.hsa_power_mode = 0,
	.bllp_eof_power_mode = 1,
	.bllp_power_mode = 1,
	.traffic_mode = 2,
	/* This is bllp_eof_power_mode and bllp_power_mode combined */
	.bllp_eof_power = 1 << 3 | 1 << 0,
};

static struct lane_configuration otm1289a_boe_720p_video_lane_config = {
	.dsi_lanes = 4,
	.dsi_lanemap = 0,
	.lane0_state = 1,
	.lane1_state = 1,
	.lane2_state = 1,
	.lane3_state = 1,
	.force_clk_lane_hs = 0,
};

static const uint32_t otm1289a_boe_720p_video_timings[] = {
	0x7b, 0x14, 0x0c, 0x00, 0x36, 0x38, 0x12, 0x18, 0x11, 0x03, 0x04, 0x00
};

static struct panel_timing otm1289a_boe_720p_video_timing_info = {
	.tclk_post = 0x04,
	.tclk_pre = 0x1c,
};

static struct panel_reset_sequence otm1289a_boe_720p_video_reset_seq = {
	.pin_state = { 1, 0, 1 },
	.sleep = { 1, 50, 50 },
	.pin_direction = 2,
};

static struct backlight otm1289a_boe_720p_video_backlight = {
	.bl_interface_type = BL_WLED,
	.bl_min_level = 1,
	.bl_max_level = 4095,
};

static inline void panel_otm1289a_boe_720p_video_select(struct panel_struct *panel,
							struct msm_panel_info *pinfo,
							struct mdss_dsi_phy_ctrl *phy_db)
{
	panel->paneldata = &otm1289a_boe_720p_video_panel_data;
	panel->panelres = &otm1289a_boe_720p_video_panel_res;
	panel->color = &otm1289a_boe_720p_video_color;
	panel->videopanel = &otm1289a_boe_720p_video_video_panel;
	panel->commandpanel = &otm1289a_boe_720p_video_command_panel;
	panel->state = &otm1289a_boe_720p_video_state;
	panel->laneconfig = &otm1289a_boe_720p_video_lane_config;
	panel->paneltiminginfo = &otm1289a_boe_720p_video_timing_info;
	panel->panelresetseq = &otm1289a_boe_720p_video_reset_seq;
	panel->backlightinfo = &otm1289a_boe_720p_video_backlight;
	pinfo->mipi.panel_on_cmds = otm1289a_boe_720p_video_on_command;
	pinfo->mipi.panel_off_cmds = otm1289a_boe_720p_video_off_command;
	pinfo->mipi.num_of_panel_on_cmds = ARRAY_SIZE(otm1289a_boe_720p_video_on_command);
	pinfo->mipi.num_of_panel_off_cmds = ARRAY_SIZE(otm1289a_boe_720p_video_off_command);
	memcpy(phy_db->timing, otm1289a_boe_720p_video_timings, TIMING_SIZE);
	phy_db->regulator_mode = DSI_PHY_REGULATOR_DCDC_MODE;
}

#endif /* _PANEL_OTM1289A_BOE_720P_VIDEO_H_ */
