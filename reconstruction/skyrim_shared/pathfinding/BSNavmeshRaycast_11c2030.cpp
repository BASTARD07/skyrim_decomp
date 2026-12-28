// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast_11c2030.h, labelled there; the pinned image listing).
// Code origin: the template is in BSNavmeshRaycast_11c2030.h, where its origin is declared; this file only instantiates it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11c2030 BSNavmeshRaycast::Cast
// CI hash: 0x11c2030 ??$Cast@$$CBVFindMatchingEdgeFunctorUseSmartPointers@@$$CBVStraightWayFilter11c2fa0@@@BSNavmeshRaycast@@QEAA_NAEBVFindMatchingEdgeFunctorUseSmartPointers@@AEBVStraightWayFilter11c2fa0@@AEAUBSFastNavmeshEdgeLocation@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none here; those of the template are listed in BSNavmeshRaycast_11c2030.h
#include "BSNavmeshRaycast_11c2030.h"

// A ray that has to go straight along a path and keeps the navmeshes that it enters.
template bool BSNavmeshRaycast::Cast<const FindMatchingEdgeFunctorUseSmartPointers, const StraightWayFilter11c2fa0>(
    const FindMatchingEdgeFunctorUseSmartPointers& matchEdge, const StraightWayFilter11c2fa0& canTraverse, BSFastNavmeshEdgeLocation& result);
