// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: CrashLogger PDB names and layout, CommonLibSSE-NG declarations, sibling-build symbol names; bshavok/hkAabbTree_11370b0.h and bshavok/hkAabbTreeQueryUtils.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x113b210 hkAabbTreeRayCaster_113b210<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::CastRays
// 0x113b4c0 hkAabbTreeRayCaster_113b210<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::CastRays
// Adapted bodies: none
#include "hkAabbTreeRayCaster_113b210.h"

// Casts four rays at a tree with 16-bit node numbers; the body is in the template.
template void hkAabbTreeRayCaster_113b210<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::CastRays(const Node*, const Node*, const FourRays_113b210&, Collector* const*, const float*) const;

// The same for 32-bit node numbers.
template void hkAabbTreeRayCaster_113b210<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::CastRays(const Node*, const Node*, const FourRays_113b210&, Collector* const*, const float*) const;
