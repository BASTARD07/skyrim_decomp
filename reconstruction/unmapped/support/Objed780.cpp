// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed780 Objed780::g_unk3338ae8 (initializer)
// CI hash: 0xed780 ??__E?g_unk3338ae8@Objed780@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objed780.h"

extern const char g_arg1_ed780;
extern char g_arg2_ed780;
const char g_arg1_ed780 = 0;
char g_arg2_ed780 = 0;
Objef2640 Objed780::g_unk3338ae8(const_cast<char*>(&g_arg1_ed780), &g_arg2_ed780);
