// Near miss: 100.0% | other
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the sort follows the merged bshavok/PartitionSortb29180.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x107f530 RayHitSort_107f530<WorldOutput_107f530, NearerHit_107f530>::Sort
// CI hash: 0x107f530 ?Sort@?$RayHitSort_107f530@UWorldOutput_107f530@@UNearerHit_107f530@@@@SAXPEAUWorldOutput_107f530@@HHUNearerHit_107f530@@@Z
// Adapted bodies: RayHitSort_107f530::Sort from PartitionSortb29180::Sort in bshavok/PartitionSortb29180.h (CC0-1.0).
#include "include/107f530/RayHitSort_107f530.h"

// Sorts the hits of a ray by their distance from its start.
template struct RayHitSort_107f530<WorldOutput_107f530, NearerHit_107f530>;
