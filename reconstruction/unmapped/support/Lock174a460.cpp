// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x174a460 g_lock31dfb90 (teardown)
// CI hash: 0x174a460 ??__Fg_lock31dfb90@@YAXXZ
#include "Lock174a460.h"

// Destroys the lock when the program ends.
Lock174a460 g_lock31dfb90;
