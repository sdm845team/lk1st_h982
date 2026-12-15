// SPDX-License-Identifier: BSD-3-Clause
/*
 * Boot logo from a splash partition that starts with a plain 24-bit BMP instead
 * of the "SPLASH!!" header, as on the bootleg SM-W2019.
 *
 * The stock bootloader copies the partition to the framebuffer as it is. So the
 * rows are stored from top to bottom, although the BMP height is positive.
 */

#include <compiler.h>
#include <debug.h>
#include <dev/fbcon.h>
#include <mmc_wrapper.h>
#include <partition_parser.h>
#include <stdlib.h>
#include <string.h>

#include <lk2nd/splash.h>

/* The framebuffer region is 20 MiB, LOGO_IMG_OFFSET is where others stage too */
#define STAGING_SIZE	(20 * 1024 * 1024 - LOGO_IMG_OFFSET)

struct bmp_header {
	char magic[2];
	uint32_t file_size;
	uint32_t reserved;
	uint32_t data_offset;
	uint32_t info_size;
	int32_t width;
	int32_t height;
	uint16_t planes;
	uint16_t bpp;
	uint32_t compression;
} __PACKED;

bool lk2nd_splash_bmp(void)
{
	struct fbcon_config *fb = fbcon_display();
	uint32_t width, height, stride, fb_stride, blocksize, y;
	uint64_t offset, size;
	struct bmp_header bmp;
	uint8_t *src, *dst;
	int index;

	if (!fb)
		return false;

	/* Nobody has initialized the framebuffer yet */
	fbcon_clear();

	if (fb->format != FB_FORMAT_RGB888 || fb->bpp != 24)
		return false;
	fb_stride = fb->stride * 3;

	index = partition_get_index("splash");
	if (index == INVALID_PTN)
		return false;
	offset = partition_get_offset(index);
	size = partition_get_size(index);
	blocksize = mmc_get_device_blocksize();
	if (!offset || !blocksize || size < blocksize)
		return false;

	src = (uint8_t *)fb->base + LOGO_IMG_OFFSET;
	mmc_set_lun(partition_get_lun(index));
	if (mmc_read(offset, (uint32_t *)src, blocksize))
		return false;

	memcpy(&bmp, src, sizeof(bmp));
	if (memcmp(bmp.magic, "BM", 2) || bmp.bpp != 24 || bmp.compression ||
	    bmp.width <= 0 || bmp.height == 0) {
		dprintf(INFO, "splash: no 24-bit BMP\n");
		return false;
	}

	width = bmp.width;
	height = bmp.height < 0 ? -(uint32_t)bmp.height : (uint32_t)bmp.height;
	if (width > fb->width || height > fb->height) {
		dprintf(CRITICAL, "splash: %ux%u is larger than the screen\n", width, height);
		return false;
	}

	stride = ROUNDUP(width * 3, 4);
	if ((uint64_t)bmp.data_offset + stride * height > MIN(size, (uint64_t)STAGING_SIZE)) {
		dprintf(CRITICAL, "splash: image exceeds the partition\n");
		return false;
	}

	if (mmc_read(offset, (uint32_t *)src, ROUNDUP(bmp.data_offset + stride * height, blocksize)))
		return false;

	src += bmp.data_offset;
	dst = (uint8_t *)fb->base + (fb->height - height) / 2 * fb_stride +
		(fb->width - width) / 2 * 3;
	for (y = 0; y < height; y++)
		memcpy(dst + y * fb_stride, src + y * stride, width * 3);

	fbcon_flush();
	return true;
}
