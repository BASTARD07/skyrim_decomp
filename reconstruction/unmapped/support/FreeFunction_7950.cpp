// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7950 g_lastName20db6d0 (startup)
// CI hash: 0x7950 ??__Eg_lastName20db6d0@@YAXXZ
// 0x173bbd0 g_lastName20db6d0 (exit)
// CI hash: 0x173bbd0 ??__Fg_lastName20db6d0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_7950.h"

#include <string>

// guess: the name of the latest request; the functions at 0x15c23c0 and 0x15c2530 store their argument here.
// alignas: the teardown resets the length and the capacity with one aligned 16-byte store.
alignas(16) static std::string g_lastName20db6d0 = "";
