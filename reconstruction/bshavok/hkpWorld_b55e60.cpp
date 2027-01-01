// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb55e60 hkpWorld::DetachAction
// CI hash: 0xb55e60 ?DetachAction@hkpWorld@@QEAAXPEAVhkpAction@@@Z
// Adapted bodies: none here; UnlockCriticalOperations in the header follows the merged hkpWorld_b54b70.h
// entities, entity, index, island: GUESS(low)
#include "hkpWorld_b55e60.h"

// Takes an action out of the world and out of the entities it works on.
void hkpWorld::DetachAction(hkpAction* a_action)
{
    a_action->AddReference();
    criticalOperationsLockCount++;
    hkpWorldCallbackUtil::fireActionRemoved(this, a_action);
    {
        hkInplaceArray<hkpEntity*, 4> entities;
        a_action->GetEntities(entities);
        for (std::int32_t i = 0; i < entities._size; i++) {
            hkpEntity* const   entity = entities._data[i];
            const std::int32_t index = entity->actions.IndexOf(a_action);
            RemoveUnordered(entity->actions, index);
        }

        hkpSimulationIsland* const island = static_cast<hkpSimulationIsland*>(a_action->island);
        island->RemoveAction_b7be10(a_action);
        a_action->world = nullptr;
        a_action->RemoveReference();
        island->world->PutIslandOnDirtyList(island);
    }
    UnlockCriticalOperations();
    a_action->RemoveReference();
}
