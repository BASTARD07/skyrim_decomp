// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Original reconstruction for 0x2ad0e0 from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2ad0e0 TESObjectLAND::GetWorldCellXY
#include "TESObjectLAND_2ad0e0.h"

// Computes the world-space X and Y origin of this land object's cell.
void TESObjectLAND::GetWorldCellXY(float& outX, float& outY) const
{
    std::int32_t cellX;
    std::int32_t cellY;
    GetCellXY(cellX, cellY);
    outX = static_cast<float>(cellX << 12);
    outY = static_cast<float>(cellY << 12);
}
