// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe6400 Obje6400::g_unk331ee88 (initializer)
// CI hash: 0xe6400 ??__E?g_unk331ee88@Obje6400@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje6400.h"

extern const char g_arg1_e6400;
extern char g_arg2_e6400;
const char g_arg1_e6400 = 0;
char g_arg2_e6400 = 0;
Objef2640 Obje6400::g_unk331ee88(const_cast<char*>(&g_arg1_e6400), &g_arg2_e6400);
