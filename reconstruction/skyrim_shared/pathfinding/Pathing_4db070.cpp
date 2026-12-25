// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4db070 Pathing::GetPathingCell
// Adapted bodies: none from a community or sibling source; the cell branch packs the coordinates as the unit Pathing_4daf00 does; the headers name their own
#include "Pathing_4db070.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;

    // Fills in the world space and cell ids that name a game cell; false without a cell.
    inline bool GetCellInfo(TESObjectCELL* a_cell, PathingCellInfo& a_info)
    {
        if (a_cell) {
            const TESWorldSpace* cellWorldSpace = a_cell->IsInteriorCell() ? nullptr : a_cell->worldSpace;
            if (cellWorldSpace) {
                a_info.worldSpaceID = cellWorldSpace->GetFormID();
                std::int32_t x;
                std::int32_t y;
                a_cell->GetCoordinates(x, y);
                a_info.cellID = (static_cast<std::int16_t>(x) << 16) | static_cast<std::uint16_t>(y);
            } else {
                a_info.cellID = a_cell->GetFormID();
            }
        }
        return a_cell != nullptr;
    }
}

// Gets the pathing cell for a point: by the given world space and the point's grid key, or else from the given game cell.
bool Pathing::GetPathingCell(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace,
    BSTSmartPointer<BSPathingCell>& a_cellOut)
{
    AutoMemContext context(kPathingMemContext);
    PathingCellInfo info;
    bool hasInfo;
    const FormID worldSpaceID = a_worldSpace ? a_worldSpace->GetFormID() : 0;
    if (worldSpaceID) {
        info.worldSpaceID = worldSpaceID;
        info.cellID = TESWorldSpace::GetKeyForWorldCoord(a_location);
        hasInfo = true;
    } else {
        hasInfo = GetCellInfo(a_cell, info);
    }
    return hasInfo && Function4db240(info, a_cellOut);
}
