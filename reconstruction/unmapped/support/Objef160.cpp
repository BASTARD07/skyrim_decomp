// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xef160 Objef160::g_unk3339998 (initializer)
// CI hash: 0xef160 ??__E?g_unk3339998@Objef160@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objef160.h"

extern const char g_arg1_ef160;
extern char g_arg2_ef160;
const char g_arg1_ef160 = 0;
char g_arg2_ef160 = 0;
Objef2640 Objef160::g_unk3339998(const_cast<char*>(&g_arg1_ef160), &g_arg2_ef160);
