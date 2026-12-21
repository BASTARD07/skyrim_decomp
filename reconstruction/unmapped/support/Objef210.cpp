// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xef210 Objef210::g_unk333ace8 (initializer)
// CI hash: 0xef210 ??__E?g_unk333ace8@Objef210@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objef210.h"

extern const char g_arg1_ef210;
extern char g_arg2_ef210;
const char g_arg1_ef210 = 0;
char g_arg2_ef210 = 0;
Objef2640 Objef210::g_unk333ace8(const_cast<char*>(&g_arg1_ef210), &g_arg2_ef210);
