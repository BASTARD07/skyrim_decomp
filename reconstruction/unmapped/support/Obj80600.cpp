// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x80600 Obj80600::g_unk31e7698 (initializer)
// CI hash: 0x80600 ??__E?g_unk31e7698@Obj80600@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj80600.h"

extern const char g_arg1_80600;
extern char g_arg2_80600;
const char g_arg1_80600 = 0;
char g_arg2_80600 = 0;
Objef2640 Obj80600::g_unk31e7698(const_cast<char*>(&g_arg1_80600), &g_arg2_80600);
