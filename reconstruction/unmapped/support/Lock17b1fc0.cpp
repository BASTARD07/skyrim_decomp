// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17b1fc0 g_lock331db00 (teardown)
// CI hash: 0x17b1fc0 ??__Fg_lock331db00@@YAXXZ
#include "Lock17b1fc0.h"

// Destroys the lock when the program ends.
Lock17b1fc0 g_lock331db00;
