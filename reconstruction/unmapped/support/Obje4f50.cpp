// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4f50 Obje4f50::g_unk331c4a8 (initializer)
// CI hash: 0xe4f50 ??__E?g_unk331c4a8@Obje4f50@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje4f50.h"

extern const char g_arg1_e4f50;
extern char g_arg2_e4f50;
const char g_arg1_e4f50 = 0;
char g_arg2_e4f50 = 0;
Objef2640 Obje4f50::g_unk331c4a8(const_cast<char*>(&g_arg1_e4f50), &g_arg2_e4f50);
