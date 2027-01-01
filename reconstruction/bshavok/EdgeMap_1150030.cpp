// Source exposure: mixed (the pinned image listing; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the mesh classes come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1150030 EdgeMap_1150030::Find
// Adapted bodies: none.
#include "EdgeMap_1150030.h"

// What is stored for an edge, or null when there is no such edge or no table yet.
void* EdgeMap_1150030::Find(const hkgpMeshBase::Edge& a_edge) const
{
    if (a_edge.isValid() && table) {
        const EdgeKey      key(a_edge);
        const Entry* const entry = table->FindBucket(key).Find(key);
        return entry ? entry->value : nullptr;
    }
    return nullptr;
}
