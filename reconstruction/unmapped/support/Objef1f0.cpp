// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xef1f0 Objef1f0::g_unk333acd0 (initializer)
// CI hash: 0xef1f0 ??__E?g_unk333acd0@Objef1f0@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objef1f0.h"

extern const char g_arg1_ef1f0;
extern char g_arg2_ef1f0;
const char g_arg1_ef1f0 = 0;
char g_arg2_ef1f0 = 0;
Objef2640 Objef1f0::g_unk333acd0(const_cast<char*>(&g_arg1_ef1f0), &g_arg2_ef1f0);
