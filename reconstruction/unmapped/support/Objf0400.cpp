// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf0400 Objf0400::g_unk333c580 (initializer)
// CI hash: 0xf0400 ??__E?g_unk333c580@Objf0400@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objf0400.h"

extern const char g_arg1_f0400;
extern char g_arg2_f0400;
const char g_arg1_f0400 = 0;
char g_arg2_f0400 = 0;
Objef2640 Objf0400::g_unk333c580(const_cast<char*>(&g_arg1_f0400), &g_arg2_f0400);
