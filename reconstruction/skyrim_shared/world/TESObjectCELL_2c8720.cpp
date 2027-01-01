// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling; offsets, types and the order of the tests from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2c8720 TESObjectCELL::UpdateSeenDataForPlayerLoc
// Adapted bodies: TESObjectCELL::UpdateSeenDataForPlayer (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); there the function reads the position and the cell from the player, here the caller passes them
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:19700
// TESObjectCELL::UpdateSeenData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectCELL::UpdateSeenDataForPlayerLoc, a_worldCoord, a_parentCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the declaration in src/f4global/f4g_140e9d530.cpp:535
#include "TESObjectCELL_2c8720.h"

#include <cfloat>
#include <cstring>

// Marks the map squares near a position of the player as seen when the position has moved to another square. Outside, up to three
// neighbours of the player's cell are within reach of the radius and are updated too.
void TESObjectCELL::UpdateSeenDataForPlayerLoc(const NiPoint3& a_worldCoord, TESObjectCELL* a_parentCell)
{
    static NiPoint3 lastCoord(FLT_MAX, FLT_MAX, FLT_MAX);

    NiPoint3 shiftCoord = a_worldCoord;
    SeenData::ShiftCoordToSeenPos(shiftCoord);
    if (shiftCoord.x != lastCoord.x || shiftCoord.y != lastCoord.y || shiftCoord.z != lastCoord.z) {
        lastCoord = shiftCoord;
        if (a_parentCell) {
            if (!a_parentCell->IsInteriorCell()) {
                TESObjectCELL* cells[4];
                std::memset(cells, 0, sizeof(cells));
                cells[0] = a_parentCell;
                TESWorldSpace* worldSpace = a_parentCell->worldSpace;
                if (worldSpace) {
                    const int      cellX = WorldToCellCoord(shiftCoord.x);
                    const int      cellY = WorldToCellCoord(shiftCoord.y);
                    const NiPoint2 cellMin = { static_cast<float>(cellX << kCellShift), static_cast<float>(cellY << kCellShift) };
                    const NiPoint2 cellMax = { (cellX << kCellShift) + kCellSize, (cellY << kCellShift) + kCellSize };

                    std::int16_t xShift = 0;
                    std::int16_t yShift = 0;
                    if (shiftCoord.x - g_fSeenDataUpdateRadius207b9d8.data.f <= cellMin.x) {
                        xShift = -1;
                    } else if (shiftCoord.x + g_fSeenDataUpdateRadius207b9d8.data.f >= cellMax.x) {
                        xShift = 1;
                    }
                    if (shiftCoord.y - g_fSeenDataUpdateRadius207b9d8.data.f <= cellMin.y) {
                        yShift = -1;
                    } else if (shiftCoord.y + g_fSeenDataUpdateRadius207b9d8.data.f >= cellMax.y) {
                        yShift = 1;
                    }

                    std::uint32_t index = 1;
                    if (xShift) {
                        cells[index++] = worldSpace->CellAtCoordinates(cellX + xShift, cellY);
                    }
                    if (yShift) {
                        cells[index++] = worldSpace->CellAtCoordinates(cellX, cellY + yShift);
                    }
                    if (xShift && yShift) {
                        cells[index++] = worldSpace->CellAtCoordinates(cellX + xShift, cellY + yShift);
                    }
                }
                for (int i = 0; i < 4; ++i) {
                    if (!cells[i]) {
                        break;
                    }
                    cells[i]->UpdateSeenData(shiftCoord);
                }
            } else {
                a_parentCell->UpdateSeenData(shiftCoord);
            }
        }
    }
}
