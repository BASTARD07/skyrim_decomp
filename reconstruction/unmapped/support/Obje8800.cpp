// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe8800 Obje8800::g_unk332e2f8 (initializer)
// CI hash: 0xe8800 ??__E?g_unk332e2f8@Obje8800@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje8800.h"

extern const char g_arg1_e8800;
extern char g_arg2_e8800;
const char g_arg1_e8800 = 0;
char g_arg2_e8800 = 0;
Objef2640 Obje8800::g_unk332e2f8(const_cast<char*>(&g_arg1_e8800), &g_arg2_e8800);
