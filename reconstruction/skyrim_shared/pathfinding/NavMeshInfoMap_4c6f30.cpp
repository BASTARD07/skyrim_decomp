// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:357
// 0x4c6f30 NavMeshInfoMap::RemoveFromCell
// CI hash: 0x4c6f30 ?RemoveFromCell@NavMeshInfoMap@@QEAAXPEAVBSNavmeshInfo@@@Z
// Adapted bodies: NavMeshInfoMap::RemoveFromCell; the key is built as in AddInfoToCellKeyMap, f4blk_140750000_0_f4_mbstarray.cpp:357 of momusdigital/f4_decomp@ac7151ed (CC0-1.0), the rest follows the image listing; the bodies in the header are declared there.
// kNavmeshInfoContext, interior, cellID, worldSpaceID, key, infos: GUESS(low)
#include "NavMeshInfoMap_4c6f30.h"

namespace {
// guess: the memory context of the navmesh descriptions.
constexpr std::uint32_t kNavmeshInfoContext = 0x4D;
}

// Takes a navmesh description off the list of the cell it lies in, and deletes a list that has become empty. The key is
// the form ID of an interior cell, or the world space and the packed cell coordinates for a cell outdoors.
void NavMeshInfoMap::RemoveFromCell(BSNavmeshInfo* a_info)
{
    AutoMemContext context(kNavmeshInfoContext);

    const TESForm* const interior = a_info->GetPathingCell()->GetInteriorCell();
    const std::uint32_t cellID = interior ? interior->formID : a_info->GetPathingCell()->pathingCellInfo.cellID;
    const std::uint32_t worldSpaceID = a_info->GetPathingCell()->GetInteriorCell() ? 0 : a_info->GetPathingCell()->GetWorldSpace()->formID;
    const std::uint64_t key = (static_cast<std::uint64_t>(worldSpaceID) << 32) | cellID;

    NavmeshInfoArray* infos = nullptr;
    ckNavMeshInfoMap.table.GetAt(key, infos);
    if (infos && infos->Remove(a_info) && infos->empty()) {
        ckNavMeshInfoMap.table.RemoveAt(key, infos);
        delete infos;
    }
}
