// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Original reconstruction for 0x2ad0e0 from the pinned image listing.
// TESObjectLAND, TESObjectLAND::GetWorldCellXY: CRASHLOGGER_PDB(59818@2026.10.24)
// LandParentCell, LandLoadedData, GetCoordinates, GetCellXY, cellX, cellY, parentCell, loadedData, unk00, unk38, outX, outY: GUESS(low)
#pragma once

#include <cstdint>

struct LandParentCell
{
    void GetCoordinates(std::int32_t& outX, std::int32_t& outY) const;
};

struct LandLoadedData
{
    std::uint8_t unk00[0x49B8];
    std::int32_t cellX;
    std::int32_t cellY;
};

class TESObjectLAND
{
public:
    void GetWorldCellXY(float& outX, float& outY) const;

    inline void GetCellXY(std::int32_t& outX, std::int32_t& outY) const
    {
        if (loadedData)
        {
            outX = loadedData->cellX;
            outY = loadedData->cellY;
        }
        else if (parentCell)
        {
            parentCell->GetCoordinates(outX, outY);
        }
        else
        {
            outX = 0;
            outY = 0;
        }
    }

    std::uint8_t unk00[0x30];
    LandParentCell* parentCell;
    std::uint8_t unk38[0x8];
    LandLoadedData* loadedData;
};
