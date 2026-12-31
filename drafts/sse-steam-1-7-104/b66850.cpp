// Near miss: 34.1% | inline-set
// Source exposure: mixed (the pinned image listing and its run-time type information; through the headers, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb66850 hkpCachingShapePhantom::AddOverlappingCollidable
// Adapted bodies: none.
#include "include/b66850/hkArrayExpand.h"
#include "include/b66850/hkpCachingShapePhantom_b661d0.h"

// Asks the listeners about a body that came near, and unless one objects, has the dispatcher make an agent for it. A body
// without a shape is passed over.
void hkpCachingShapePhantom::AddOverlappingCollidable(hkpCollidable* a_collidable)
{
    if (!a_collidable->shape || FireCollidableAdded(a_collidable) != 0) {
        return;
    }

    hkpCollisionDetail&      detail = ExpandOne(collisionDetails);
    hkpProcessCollisionInput input(*world->collisionInput);
    input.collisionQualityInfo = &input.dispatcher->collisionQualityInfo[hkpCollisionDispatcher::kQualityPsi];
    input.createPredictiveAgents = 0;

    detail.agent = input.dispatcher->CreateAgent(collidable, *a_collidable, input, nullptr);
    detail.collidable = a_collidable;
    orderDirty = true;
    if (input.spareAgentSector) {
        hkMemoryRouter::getBlockAllocator().BlockFree(input.spareAgentSector, hkpProcessCollisionInput::kSectorSize);
    }
}
