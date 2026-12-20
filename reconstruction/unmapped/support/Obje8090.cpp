// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe8090 Obje8090::g_unk3327868 (initializer)
// CI hash: 0xe8090 ??__E?g_unk3327868@Obje8090@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje8090.h"

extern const char g_arg1_e8090;
extern char g_arg2_e8090;
const char g_arg1_e8090 = 0;
char g_arg2_e8090 = 0;
Objef2640 Obje8090::g_unk3327868(const_cast<char*>(&g_arg1_e8090), &g_arg2_e8090);
