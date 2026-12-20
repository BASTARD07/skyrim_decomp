// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe5050 Obje5050::g_unk331c670 (initializer)
// CI hash: 0xe5050 ??__E?g_unk331c670@Obje5050@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje5050.h"

extern const char g_arg1_e5050;
extern char g_arg2_e5050;
const char g_arg1_e5050 = 0;
char g_arg2_e5050 = 0;
Objef2640 Obje5050::g_unk331c670(const_cast<char*>(&g_arg1_e5050), &g_arg2_e5050);
