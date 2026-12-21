// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c6ac0 NavMeshInfoMap::sub_1404629E0
// Adapted bodies: none
#include "NavMeshInfoMap_4c6ac0.h"

BSNavmeshInfo* NavMeshInfoMap::sub_1404629E0(TESObjectCELL* a_cell)
{
    BSNavmeshInfo* result = nullptr;
    if (a_cell) {
        if (a_cell->cellFlags & 1) {
            result = Function4c6c30(a_cell);
        } else {
            std::int16_t x;
            std::uint16_t y;
            a_cell->GetDataXandY(&x, &y);
            const std::uint32_t key = (static_cast<std::int32_t>(x) << 16) | y;
            TESWorldSpace* worldSpace = nullptr;
            if (!(a_cell->cellFlags & 1)) {
                worldSpace = a_cell->worldSpace;
            }
            result = sub_140462A80(worldSpace, key);
        }
    }
    return result;
}
