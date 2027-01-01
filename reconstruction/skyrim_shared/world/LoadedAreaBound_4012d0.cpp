// Source exposure: mixed (community declarations; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling; the world lock, offsets and types from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4012d0 LoadedAreaBound::CheckForDynamicBodiesOutsideBound
// Adapted bodies: LoadedAreaBound::CheckForDynamicBodiesOutsideBound (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00620000_o2_od_oy_noo2_variant.cpp:243
// LoadedAreaBound::CheckForDynamicBodiesOutsideBound: SYMBOLS(tesv-2013-map)
#include "LoadedAreaBound_4012d0.h"

// Takes the box that all walls together fill and moves what the cell's physics world has outside it back in: first the characters,
// then the bodies that move and those that rest.
void LoadedAreaBound::CheckForDynamicBodiesOutsideBound()
{
    hkVector4 maxExtent;
    hkVector4 minExtent;
    maxExtent.quad = _mm_set1_ps(-kHavokHuge);  // the same value in every lane
    minExtent.quad = _mm_set1_ps(kHavokHuge);   // the same value in every lane
    for (std::uint32_t i = 0; i < kPhantomCount; ++i) {
        hkAabb phantomBound;
        phantoms[i]->GetAabb(phantomBound);
        maxExtent.quad = _mm_max_ps(maxExtent.quad, phantomBound.max.quad);  // the larger number of each lane
        minExtent.quad = _mm_min_ps(minExtent.quad, phantomBound.min.quad);  // the smaller number of each lane
    }

    hkAabb bound;
    bound.min.quad = minExtent.quad;
    bound.max.quad = maxExtent.quad;
    bhkWorld* world = cachedCell->GetbhkWorld();
    hkpWorld* havokWorld = world ? world->GetWorld1() : nullptr;
    if (havokWorld) {
        WorldLock lock(GetOwner(havokWorld), WorldLockMode::kWrite);

        const hkArray<hkpSimulationIsland*>& activeIslands = havokWorld->activeSimulationIslands;
        const hkArray<hkpSimulationIsland*>& inactiveIslands = havokWorld->inactiveSimulationIslands;
        const hkArray<hkpWorldObject*>&      worldPhantoms = havokWorld->phantoms;
        ReturnCharacters(bound, worldPhantoms, havokWorld);
        SetBodiesMotionOutsideAABB(bound, activeIslands);
        SetBodiesMotionOutsideAABB(bound, inactiveIslands);
    }
}
