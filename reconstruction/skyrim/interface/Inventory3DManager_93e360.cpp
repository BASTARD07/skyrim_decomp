// Source exposure: mixed (community headers; the in-tree unit Inventory3DManager_93e3d0; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the model array declarations follow the in-tree unit Inventory3DManager_93e3d0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93e360 Inventory3DManager::Function93e360
// Adapted bodies: none
// position: GUESS(low)
#include "Inventory3DManager_93e360.h"

// Returns the last loaded model's position when idle, or defaultPosition otherwise.
NiPoint3 Inventory3DManager::Function93e360() const
{
    const NiPoint3& position = (loadTask != nullptr || loadedModels.Empty()) ? defaultPosition : loadedModels.Back().model->position;
    return position;
}
