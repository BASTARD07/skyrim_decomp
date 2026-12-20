// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xff790 Objff790::g_unk33d3cc8 (initializer)
// CI hash: 0xff790 ??__E?g_unk33d3cc8@Objff790@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objff790.h"

extern const char g_arg1_ff790;
extern char g_arg2_ff790;
const char g_arg1_ff790 = 0;
char g_arg2_ff790 = 0;
Objef2640 Objff790::g_unk33d3cc8(const_cast<char*>(&g_arg1_ff790), &g_arg2_ff790);
