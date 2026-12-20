// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed030 Objed030::g_unk3337a40 (initializer)
// CI hash: 0xed030 ??__E?g_unk3337a40@Objed030@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objed030.h"

extern const char g_arg1_ed030;
extern char g_arg2_ed030;
const char g_arg1_ed030 = 0;
char g_arg2_ed030 = 0;
Objef2640 Objed030::g_unk3337a40(const_cast<char*>(&g_arg1_ed030), &g_arg2_ed030);
