// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x103800 Obj103800::g_unk3436338 (initializer)
// CI hash: 0x103800 ??__E?g_unk3436338@Obj103800@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj103800.h"

extern const char g_arg1_103800;
extern char g_arg2_103800;
const char g_arg1_103800 = 0;
char g_arg2_103800 = 0;
Objef2640 Obj103800::g_unk3436338(const_cast<char*>(&g_arg1_103800), &g_arg2_103800);
