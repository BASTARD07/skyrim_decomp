// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x80620 Obj80620::g_unk31e7688 (initializer)
// CI hash: 0x80620 ??__E?g_unk31e7688@Obj80620@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj80620.h"

extern const char g_arg1_80620;
extern char g_arg2_80620;
const char g_arg1_80620 = 0;
char g_arg2_80620 = 0;
Objef2640 Obj80620::g_unk31e7688(const_cast<char*>(&g_arg1_80620), &g_arg2_80620);
