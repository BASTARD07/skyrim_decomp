// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe7f80 Obje7f80::g_unk3327808 (initializer)
// CI hash: 0xe7f80 ??__E?g_unk3327808@Obje7f80@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje7f80.h"

extern const char g_arg1_e7f80;
extern char g_arg2_e7f80;
const char g_arg1_e7f80 = 0;
char g_arg2_e7f80 = 0;
Objef2640 Obje7f80::g_unk3327808(const_cast<char*>(&g_arg1_e7f80), &g_arg2_e7f80);
