// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed010 Objed010::g_unk3337a28 (initializer)
// CI hash: 0xed010 ??__E?g_unk3337a28@Objed010@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objed010.h"

extern const char g_arg1_ed010;
extern char g_arg2_ed010;
const char g_arg1_ed010 = 0;
char g_arg2_ed010 = 0;
Objef2640 Objed010::g_unk3337a28(const_cast<char*>(&g_arg1_ed010), &g_arg2_ed010);
