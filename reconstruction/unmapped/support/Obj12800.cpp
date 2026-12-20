// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12800 Obj12800::g_unk21a3f70 (initializer)
// CI hash: 0x12800 ??__E?g_unk21a3f70@Obj12800@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj12800.h"

extern const char g_arg1_12800;
extern char g_arg2_12800;
const char g_arg1_12800 = 0;
char g_arg2_12800 = 0;
Objef2640 Obj12800::g_unk21a3f70(const_cast<char*>(&g_arg1_12800), &g_arg2_12800);
