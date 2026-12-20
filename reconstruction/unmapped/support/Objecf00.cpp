// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xecf00 Objecf00::g_unk3337950 (initializer)
// CI hash: 0xecf00 ??__E?g_unk3337950@Objecf00@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objecf00.h"

extern const char g_arg1_ecf00;
extern char g_arg2_ecf00;
const char g_arg1_ecf00 = 0;
char g_arg2_ecf00 = 0;
Objef2640 Objecf00::g_unk3337950(const_cast<char*>(&g_arg1_ecf00), &g_arg2_ecf00);
