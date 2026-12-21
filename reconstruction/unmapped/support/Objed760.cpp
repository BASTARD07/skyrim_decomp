// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed760 Objed760::g_unk3338ad8 (initializer)
// CI hash: 0xed760 ??__E?g_unk3338ad8@Objed760@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objed760.h"

extern const char g_arg1_ed760;
extern char g_arg2_ed760;
const char g_arg1_ed760 = 0;
char g_arg2_ed760 = 0;
Objef2640 Objed760::g_unk3338ad8(const_cast<char*>(&g_arg1_ed760), &g_arg2_ed760);
