// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; the destructor is left to the compiler, as in docs/cookbook-notes/7b1690-compiler-generated-derived-destructor.md; the array release is the one of the included bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac40f0 hkTrackerTypeLayout::~hkTrackerTypeLayout
// CI hash: 0xac40f0 ??1hkTrackerTypeLayout@@UEAA@XZ
// Adapted bodies: none.
#include "hkTrackerTypeLayout_ac40f0.h"

// Emission helper, not compared: constructing the class makes the compiler emit its table and the destructor.
hkTrackerTypeLayout::hkTrackerTypeLayout()
{
}
