// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_64fcc0.h.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Adapted bodies: none
// 0x64fcc0 CleanupCloneReservers
// CI hash: 0x64fcc0 ?CleanupCloneReservers@@YAIPEAUGarbageCollection@@@Z
#include "FreeFunction_64fcc0.h"

// Removes and releases one clone reserver entry if the array is non-empty.
std::uint32_t CleanupCloneReservers(GarbageCollection* a_collection)
{
    if (a_collection->cloneReservers.size != 0) {
        a_collection->cloneReservers.EraseUnordered(0, 1);
        return 1;
    }
    return 0;
}
