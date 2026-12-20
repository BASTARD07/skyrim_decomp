// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe5100 Obje5100::g_unk331c6b8 (initializer)
// CI hash: 0xe5100 ??__E?g_unk331c6b8@Obje5100@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje5100.h"

extern const char g_arg1_e5100;
extern char g_arg2_e5100;
const char g_arg1_e5100 = 0;
char g_arg2_e5100 = 0;
Objef2640 Obje5100::g_unk331c6b8(const_cast<char*>(&g_arg1_e5100), &g_arg2_e5100);
