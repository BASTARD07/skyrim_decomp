// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; the empty destructor over a base member follows the merged bshavok/HavokObj_c480e0.h; the array release is the one of the included bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac40f0 hkTrackerTypeLayout::~hkTrackerTypeLayout
// CI hash: 0xac40f0 ??1hkTrackerTypeLayout@@QEAA@XZ
// Adapted bodies: hkTrackerTypeLayout::~hkTrackerTypeLayout follows HavokObj_c480e0::~HavokObj_c480e0 of the merged bshavok/HavokObj_c480e0.cpp (CC0-1.0).
#include "hkTrackerTypeLayout_ac40f0.h"

// Frees the two arrays of a type layout of the memory tracker, the last one first, and ends as a plain Havok base object.
hkTrackerTypeLayout::~hkTrackerTypeLayout()
{
}
