// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xef230 Objef230::g_unk333ad20 (initializer)
// CI hash: 0xef230 ??__E?g_unk333ad20@Objef230@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objef230.h"

extern const char g_arg1_ef230;
extern char g_arg2_ef230;
const char g_arg1_ef230 = 0;
char g_arg2_ef230 = 0;
Objef2640 Objef230::g_unk333ad20(const_cast<char*>(&g_arg1_ef230), &g_arg2_ef230);
