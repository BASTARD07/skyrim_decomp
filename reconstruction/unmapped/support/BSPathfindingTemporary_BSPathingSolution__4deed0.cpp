// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4deed0 BSPathfindingTemporary_BSPathingSolution_::~BSPathfindingTemporary_BSPathingSolution_
// Adapted bodies: none
#include "BSPathfindingTemporary_BSPathingSolution__4deed0.h"

// Reset vtable pointer and decrement reference count before inner cleanup.
BSPathfindingTemporary_BSPathingSolution_::~BSPathfindingTemporary_BSPathingSolution_()
{
    // Atomically decrement the inner reference count.
    _InterlockedDecrement(&inner.refCount);
}
