// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe5200 Obje5200::g_unk331d780 (initializer)
// CI hash: 0xe5200 ??__E?g_unk331d780@Obje5200@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje5200.h"

extern const char g_arg1_e5200;
extern char g_arg2_e5200;
const char g_arg1_e5200 = 0;
char g_arg2_e5200 = 0;
Objef2640 Obje5200::g_unk331d780(const_cast<char*>(&g_arg1_e5200), &g_arg2_e5200);
