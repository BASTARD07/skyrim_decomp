// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe8010 Obje8010::g_unk3327848 (initializer)
// CI hash: 0xe8010 ??__E?g_unk3327848@Obje8010@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje8010.h"

extern const char g_arg1_e8010;
extern char g_arg2_e8010;
const char g_arg1_e8010 = 0;
char g_arg2_e8010 = 0;
Objef2640 Obje8010::g_unk3327848(const_cast<char*>(&g_arg1_e8010), &g_arg2_e8010);
