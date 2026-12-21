// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100b40 Obj100b40::g_unk33d4c20 (initializer)
// CI hash: 0x100b40 ??__E?g_unk33d4c20@Obj100b40@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj100b40.h"

extern const char g_arg1_100b40;
extern char g_arg2_100b40;
const char g_arg1_100b40 = 0;
char g_arg2_100b40 = 0;
Objef2640 Obj100b40::g_unk33d4c20(const_cast<char*>(&g_arg1_100b40), &g_arg2_100b40);
