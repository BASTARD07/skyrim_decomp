// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x80530 Obj80530::g_unk31e7640 (initializer)
// CI hash: 0x80530 ??__E?g_unk31e7640@Obj80530@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj80530.h"

extern const char g_arg1_80530;
extern char g_arg2_80530;
const char g_arg1_80530 = 0;
char g_arg2_80530 = 0;
Objef2640 Obj80530::g_unk31e7640(const_cast<char*>(&g_arg1_80530), &g_arg2_80530);
