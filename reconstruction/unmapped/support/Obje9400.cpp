// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe9400 Obje9400::g_unk332fe70 (initializer)
// CI hash: 0xe9400 ??__E?g_unk332fe70@Obje9400@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje9400.h"

extern const char g_arg1_e9400;
extern char g_arg2_e9400;
const char g_arg1_e9400 = 0;
char g_arg2_e9400 = 0;
Objef2640 Obje9400::g_unk332fe70(const_cast<char*>(&g_arg1_e9400), &g_arg2_e9400);
