// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe8150 Obje8150::g_unk332de20 (initializer)
// CI hash: 0xe8150 ??__E?g_unk332de20@Obje8150@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje8150.h"

extern const char g_arg1_e8150;
extern char g_arg2_e8150;
const char g_arg1_e8150 = 0;
char g_arg2_e8150 = 0;
Objef2640 Obje8150::g_unk332de20(const_cast<char*>(&g_arg1_e8150), &g_arg2_e8150);
