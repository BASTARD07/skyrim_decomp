// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, community and sibling sources through skyrim_shared/pathfinding/BSPathingLocation.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4e02f0 PathingCell::GetExteriorCell
// Adapted bodies: none
#include "PathingCell_4e02f0.h"

constexpr std::uint8_t kWorldSpaceFormType = 0x47;

TESObjectCELL* PathingCell::GetExteriorCell()
{
    if (pathingCellInfo.worldSpaceID) {
        TESForm* form = gPathing4e02f0->LookupForm(pathingCellInfo.worldSpaceID);
        if (form) {
            TESWorldSpace* worldSpace = form->formType == kWorldSpaceFormType ? static_cast<TESWorldSpace*>(form) : nullptr;
            if (worldSpace) {
                return worldSpace->Function4e08c0(pathingCellInfo.cellID);
            }
        }
    }
    return nullptr;
}
