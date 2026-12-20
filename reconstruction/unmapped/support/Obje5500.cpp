// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe5500 Obje5500::g_unk331d9e0 (initializer)
// CI hash: 0xe5500 ??__E?g_unk331d9e0@Obje5500@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje5500.h"

extern const char g_arg1_e5500;
extern char g_arg2_e5500;
const char g_arg1_e5500 = 0;
char g_arg2_e5500 = 0;
Objef2640 Obje5500::g_unk331d9e0(const_cast<char*>(&g_arg1_e5500), &g_arg2_e5500);
