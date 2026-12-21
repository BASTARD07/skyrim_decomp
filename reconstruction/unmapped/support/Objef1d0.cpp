// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xef1d0 Objef1d0::g_unk333acb8 (initializer)
// CI hash: 0xef1d0 ??__E?g_unk333acb8@Objef1d0@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objef1d0.h"

extern const char g_arg1_ef1d0;
extern char g_arg2_ef1d0;
const char g_arg1_ef1d0 = 0;
char g_arg2_ef1d0 = 0;
Objef2640 Objef1d0::g_unk333acb8(const_cast<char*>(&g_arg1_ef1d0), &g_arg2_ef1d0);
