// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed050 Objed050::g_unk3337a58 (initializer)
// CI hash: 0xed050 ??__E?g_unk3337a58@Objed050@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objed050.h"

extern const char g_arg1_ed050;
extern char g_arg2_ed050;
const char g_arg1_ed050 = 0;
char g_arg2_ed050 = 0;
Objef2640 Objed050::g_unk3337a58(const_cast<char*>(&g_arg1_ed050), &g_arg2_ed050);
