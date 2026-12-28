// Near miss: 82.12% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names and layout sizes; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// 0x2b04b0 TESObjectLAND::Function2b04b0
#include "include/2b04b0/TESObjectLAND_2b04b0.h"

// Interpolates the height under the point on the triangle that holds it. Outside the loaded land
// it writes the world's default height, or a fixed one, and returns false.
bool TESObjectLAND::Function2b04b0(const NiPoint3& position, float& height)
{
    LandCoords coords;
    if (!GetLandCoords(coords, position, false)) {
        float fallback = kNoLandHeight;
        if (parentCell && !parentCell->IsInteriorCell() && parentCell->worldSpace) {
            fallback = parentCell->worldSpace->GetDefaultLandHeight();
        }
        height = fallback;
        return false;
    }

    const std::int32_t quadrantBase = coords.quadrant * 289;
    const float base = loadedData->heightOffset;
    // The result starts as the first vertex height; every branch below works from it.
    float result = base + loadedData->heights[coords.vertices[0] + quadrantBase];
    const float second = base + loadedData->heights[coords.vertices[1] + quadrantBase];
    const float third = base + loadedData->heights[coords.vertices[2] + quadrantBase];

    if (!coords.upperTriangle) {
        const float slopeX = (result - second) * kInverseGridSquareSize;
        const float slopeY = (third - result) * kInverseGridSquareSize;
        if (!coords.mirrored) {
            result = coords.offsetX * slopeX + second + coords.offsetY * slopeY;
        } else {
            result = coords.offsetY * slopeX + second + coords.offsetX * slopeY;
        }
    } else if (!coords.mirrored) {
        result = (second - result) * kInverseGridSquareSize * coords.offsetX + result +
                 (third - result) * kInverseGridSquareSize * coords.offsetY;
    } else {
        result -= (result - third) * kInverseGridSquareSize * (kGridSquareSize - coords.offsetX) +
                  (result - second) * kInverseGridSquareSize * (kGridSquareSize - coords.offsetY);
    }
    height = result;
    return true;
}
