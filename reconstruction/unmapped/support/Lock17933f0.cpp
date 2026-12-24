// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17933f0 g_lock3220b20 (teardown)
// CI hash: 0x17933f0 ??__Fg_lock3220b20@@YAXXZ
#include "Lock17933f0.h"

// Destroys the lock when the program ends.
Lock17933f0 g_lock3220b20;
