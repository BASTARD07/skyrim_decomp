// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x54c350 hkaRaycastInterface::`scalar deleting destructor'
// CI hash: 0x54c350 ??_GhkaRaycastInterface@@UEAAPEAXI@Z
// 0x54c2e0 CachedRaycastData::`scalar deleting destructor'
// CI hash: 0x54c2e0 ??_GCachedRaycastData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "hkaRaycastInterface_54c350.h"

// The classes own nothing; the deleting destructors give the storage back.
hkaRaycastInterface::~hkaRaycastInterface()
{
}

CachedRaycastData::~CachedRaycastData()
{
}

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
CachedRaycastData::CachedRaycastData()
{
}
