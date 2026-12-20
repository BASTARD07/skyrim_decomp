// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe9600 Obje9600::g_unk332ff60 (initializer)
// CI hash: 0xe9600 ??__E?g_unk332ff60@Obje9600@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obje9600.h"

extern const char g_arg1_e9600;
extern char g_arg2_e9600;
const char g_arg1_e9600 = 0;
char g_arg2_e9600 = 0;
Objef2640 Obje9600::g_unk332ff60(const_cast<char*>(&g_arg1_e9600), &g_arg2_e9600);
