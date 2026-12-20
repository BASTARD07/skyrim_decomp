// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe6500 Obje6500::g_unk331ef10 (initializer)
// CI hash: 0xe6500 ??__E?g_unk331ef10@Obje6500@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje6500.h"

extern const char g_arg1_e6500;
extern char g_arg2_e6500;
const char g_arg1_e6500 = 0;
char g_arg2_e6500 = 0;
Objef2640 Obje6500::g_unk331ef10(const_cast<char*>(&g_arg1_e6500), &g_arg2_e6500);
