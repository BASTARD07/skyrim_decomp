// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xff930 Objff930::g_unk33d3cd8 (initializer)
// CI hash: 0xff930 ??__E?g_unk33d3cd8@Objff930@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objff930.h"

extern const char g_arg1_ff930;
extern char g_arg2_ff930;
const char g_arg1_ff930 = 0;
char g_arg2_ff930 = 0;
Objef2640 Objff930::g_unk33d3cd8(const_cast<char*>(&g_arg1_ff930), &g_arg2_ff930);
