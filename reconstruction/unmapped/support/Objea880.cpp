// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xea880 Objea880::g_unk3336538 (initializer)
// CI hash: 0xea880 ??__E?g_unk3336538@Objea880@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objea880.h"

extern const char g_arg1_ea880;
extern char g_arg2_ea880;
const char g_arg1_ea880 = 0;
char g_arg2_ea880 = 0;
Objef2640 Objea880::g_unk3336538(const_cast<char*>(&g_arg1_ea880), &g_arg2_ea880);
