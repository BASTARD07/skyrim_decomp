// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Original reconstruction for 0x409f20 from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x409f20 CrossHairPickData::~CrossHairPickData
#include "CrossHairPickData_409f20.h"

// Releases the held pick object under the scoped memory context and clears the singleton pointer.
CrossHairPickData::~CrossHairPickData()
{
    ScopedMemContext memContext(0x34);
    pickObject = nullptr;
}
