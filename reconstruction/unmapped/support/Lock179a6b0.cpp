// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x179a6b0 g_lock32442a8 (teardown)
// CI hash: 0x179a6b0 ??__Fg_lock32442a8@@YAXXZ
#include "Lock179a6b0.h"

// Destroys the lock when the program ends.
Lock179a6b0 g_lock32442a8;
