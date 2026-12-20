// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed700 Objed700::g_unk3338a98 (initializer)
// CI hash: 0xed700 ??__E?g_unk3338a98@Objed700@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objed700.h"

extern const char g_arg1_ed700;
extern char g_arg2_ed700;
const char g_arg1_ed700 = 0;
char g_arg2_ed700 = 0;
Objef2640 Objed700::g_unk3338a98(const_cast<char*>(&g_arg1_ed700), &g_arg2_ed700);
