// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xef180 Objef180::g_unk33399b0 (initializer)
// CI hash: 0xef180 ??__E?g_unk33399b0@Objef180@@2VObjef2640@@A@@YAXXZ
// Adapted bodies: none.
#include "Objef180.h"

extern const char g_arg1_ef180;
extern char g_arg2_ef180;
const char g_arg1_ef180 = 0;
char g_arg2_ef180 = 0;
Objef2640 Objef180::g_unk33399b0(const_cast<char*>(&g_arg1_ef180), &g_arg2_ef180);
