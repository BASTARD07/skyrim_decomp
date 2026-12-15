// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf1e010 BSSegmentedTriShape::~BSSegmentedTriShape
// CI hash: 0xf1e010 ??1BSSegmentedTriShape@@UEAA@XZ
// 0xf1e490 BSSegmentedTriShape::dtor_deleting
// CI hash: 0xf1e490 ??_GBSSegmentedTriShape@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSSegmentedTriShape_f1e010.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BSSegmentedTriShape::BSSegmentedTriShape()
{
}

// Returns the segment block to the pool; the base destructor runs after.
BSSegmentedTriShape::~BSSegmentedTriShape()
{
    ReleaseBlockToPool(segments);
}
