// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf24670 NiCollisionData::dtor_deleting
// CI hash: 0xf24670 ??_GNiCollisionData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiCollisionData_f24670.h"

// Frees the collision buffers and destroys owned subobjects before running the base collision-object destructor.
NiCollisionData::~NiCollisionData()
{
    FreeNiCollisionBlock(buf60);
    FreeNiCollisionBlock(buf68);

    delete obj38;
    delete obj40;
    delete obj48;
    obj48 = nullptr;
}
