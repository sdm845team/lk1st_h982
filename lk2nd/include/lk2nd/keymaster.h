/* SPDX-License-Identifier: BSD-3-Clause */
#ifndef LK2ND_KEYMASTER_H
#define LK2ND_KEYMASTER_H

#include <stdbool.h>

void lk2nd_keymaster_start(void);

/* QSEE knows the secure app region; the kernel must not register it again. */
bool lk2nd_keymaster_active(void);

#endif /* LK2ND_KEYMASTER_H */
