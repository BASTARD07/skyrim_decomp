// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x10010e0 BSDecalPlacementVectorExtraData::~BSDecalPlacementVectorExtraData
// Adapted bodies: none
#include "BSDecalPlacementVectorExtraData_10010e0.h"

// Frees all decal placement vector blocks and clears the node list before destroying NiExtraData.
BSDecalPlacementVectorExtraData::~BSDecalPlacementVectorExtraData()
{
    for (std::size_t i = 0; i < 8; ++i) {
        if (blocks[i] != nullptr) {
            delete blocks[i];
        }
        blocks[i] = nullptr;
    }
}
