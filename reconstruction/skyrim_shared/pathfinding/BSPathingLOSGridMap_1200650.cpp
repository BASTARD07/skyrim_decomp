// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; a name from the sibling fo4-private, through a solved unit).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer, the scratch array and the table iterator, which follow solved units; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the header names its own
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1200650 BSPathingLOSGridMap::Function1200650
#include "BSPathingLOSGridMap_1200650.h"

// guess: gives the line-of-sight map the loaded navmeshes that have a grid, then has each of those grids work on it. Always returns true.
bool BSPathingLOSGridMap::Function1200650(const BSTSmartPointer<BSPathingLOSMap>& a_losMap)
{
    lock.LockForRead();
    BSScrapArray<BSTSmartPointer<BSNavmesh>> navMeshes(grids.size());
    for (LOSGridTable::Iterator it = grids.begin(); it != grids.end();) {
        BSPathingLOSGrid* grid = it.GetValue();
        BSTSmartPointer<BSNavmesh> navMesh;
        if (grid->navMeshInfo && grid->navMeshInfo->GetNavMesh(navMesh)) {
            navMeshes.Add(navMesh);
        }
        ++it;
    }
    a_losMap->Function1202cb0(navMeshes);

    for (LOSGridTable::Iterator it = grids.begin(); it != grids.end();) {
        BSPathingLOSGrid* grid = it.GetValue();
        BSTSmartPointer<BSNavmesh> navMesh;
        if (grid->navMeshInfo && grid->navMeshInfo->GetNavMesh(navMesh)) {
            grid->Function12014f0(a_losMap);
        }
        ++it;
    }
    lock.UnlockForRead();
    return true;
}
