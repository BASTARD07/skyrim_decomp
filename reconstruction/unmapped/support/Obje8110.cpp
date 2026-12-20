// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe8110 Obje8110::g_unk332de00 (initializer)
// CI hash: 0xe8110 ??__E?g_unk332de00@Obje8110@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje8110.h"

extern const char g_arg1_e8110;
extern char g_arg2_e8110;
const char g_arg1_e8110 = 0;
char g_arg2_e8110 = 0;
Objef2640 Obje8110::g_unk332de00(const_cast<char*>(&g_arg1_e8110), &g_arg2_e8110);
