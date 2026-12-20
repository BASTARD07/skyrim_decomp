// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe6600 Obje6600::g_unk331efa0 (initializer)
// CI hash: 0xe6600 ??__E?g_unk331efa0@Obje6600@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje6600.h"

extern const char g_arg1_e6600;
extern char g_arg2_e6600;
const char g_arg1_e6600 = 0;
char g_arg2_e6600 = 0;
Objef2640 Obje6600::g_unk331efa0(const_cast<char*>(&g_arg1_e6600), &g_arg2_e6600);
