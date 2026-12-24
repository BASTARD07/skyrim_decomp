// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1792b10 g_lock3211b70 (teardown)
// CI hash: 0x1792b10 ??__Fg_lock3211b70@@YAXXZ
#include "Lock1792b10.h"

// Destroys the lock when the program ends.
Lock1792b10 g_lock3211b70;
