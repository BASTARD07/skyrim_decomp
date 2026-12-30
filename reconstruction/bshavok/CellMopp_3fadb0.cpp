// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3fadb0 CellMopp::Function3fadb0
// Adapted bodies: none
#include "CellMopp_3fadb0.h"

void CellMopp::Function3fadb0()
{
    if (IsInWorld()) {
        for (std::uint32_t i = 0; i < rigidBodies._size; ++i) {
            if (rigidBodies._data[i]) {
                rigidBodies._data[i]->RemoveFromCurrentWorld();
            }
        }
    }
    AutoMemContext context(kMemoryContext);
    for (std::uint16_t i = 0; i < rigidBodies._freeIdx; ++i) {
        rigidBodies._data[i] = NiPointer<bhkRigidBody>();
    }
    rigidBodies._freeIdx = 0;
    rigidBodies._size = 0;
}
