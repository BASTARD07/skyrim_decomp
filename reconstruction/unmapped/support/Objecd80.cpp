// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xecd80 Objecd80::g_unk3337840 (initializer)
// CI hash: 0xecd80 ??__E?g_unk3337840@Objecd80@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objecd80.h"

extern const char g_arg1_ecd80;
extern char g_arg2_ecd80;
const char g_arg1_ecd80 = 0;
char g_arg2_ecd80 = 0;
Objef2640 Objecd80::g_unk3337840(const_cast<char*>(&g_arg1_ecd80), &g_arg2_ecd80);
