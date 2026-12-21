// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xff770 Objff770::g_unk33d3cb8 (initializer)
// CI hash: 0xff770 ??__E?g_unk33d3cb8@Objff770@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objff770.h"

extern const char g_arg1_ff770;
extern char g_arg2_ff770;
const char g_arg1_ff770 = 0;
char g_arg2_ff770 = 0;
Objef2640 Objff770::g_unk33d3cb8(const_cast<char*>(&g_arg1_ff770), &g_arg2_ff770);
