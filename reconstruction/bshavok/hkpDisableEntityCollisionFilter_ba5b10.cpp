// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba5b10 hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter
// CI hash: 0xba5b10 ??1hkpDisableEntityCollisionFilter@@UEAA@XZ
// Adapted bodies: none.
#include "hkpDisableEntityCollisionFilter_ba5b10.h"

// Stops listening to the entities that are still switched off.
hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter()
{
    for (std::int32_t i = 0; i < disabledEntities._size; ++i) {
        if (disabledEntities[i]->HasEntityListener(this)) {
            disabledEntities[i]->RemoveEntityListener(this);
        }
    }
}
