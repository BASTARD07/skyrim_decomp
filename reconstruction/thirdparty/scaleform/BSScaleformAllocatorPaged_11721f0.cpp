// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11721f0 BSScaleformAllocatorPaged_11721f0::~BSScaleformAllocatorPaged_11721f0
// 0x1172300 BSScaleformAllocatorPaged_11721f0::`scalar deleting destructor'
// CI hash: 0x1172300 ??_GBSScaleformAllocatorPaged_11721f0@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSScaleformAllocatorPaged_11721f0.h"

// Deletes the allocator this one works on.
BSScaleformAllocatorPaged_11721f0::~BSScaleformAllocatorPaged_11721f0()
{
    if (inner) {
        delete inner;
        inner = nullptr;
    }
}
