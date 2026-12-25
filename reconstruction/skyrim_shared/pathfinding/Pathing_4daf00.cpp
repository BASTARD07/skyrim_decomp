// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4daf00 Pathing::Function4daf00
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_4daf00.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;
}

// Gets the pathing cell for a game cell: by world space and packed coordinates outdoors, by the cell's form id indoors.
bool Pathing::Function4daf00(TESObjectCELL* a_gameCell, BSTSmartPointer<BSPathingCell>& a_cellOut)
{
    AutoMemContext context(kPathingMemContext);
    bool found = false;
    if (a_gameCell) {
        const TESWorldSpace* world = a_gameCell->IsInteriorCell() ? nullptr : a_gameCell->worldSpace;
        const FormID worldSpaceID = world ? world->formID : 0;
        PathingCellInfo info;
        info.worldSpaceID = worldSpaceID;
        if (worldSpaceID) {
            std::int32_t x;
            std::int32_t y;
            a_gameCell->GetCoordinates(x, y);
            info.cellID = (static_cast<std::int16_t>(x) << 16) | static_cast<std::uint16_t>(y);
        } else {
            info.cellID = a_gameCell->formID;
        }
        found = Function4db240(info, a_cellOut);
    }
    return found;
}
