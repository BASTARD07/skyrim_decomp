// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b3740 TESObjectLAND::Function2b3740
// Adapted bodies: none
#include "TESObjectLAND_2b3740.h"

// Rebuilds the four quadrant meshes, then places the requested one at the cell origin.
// Returns the mesh of that quadrant.
BSTriShape* TESObjectLAND::Function2b3740(std::uint8_t a_quadrant)
{
    AutoMemContext context(0x6C);
    for (std::uint32_t i = 0; i < 4; ++i) {
        loadedData->geom[i] = loadedData->Function2b4f70(i);
    }
    if (a_quadrant < 4 && loadedData) {
        const float x = static_cast<float>(loadedData->cellX << 12) + 2048.0f;
        const float y = static_cast<float>(loadedData->cellY << 12) + 2048.0f;
        const float z = loadedData->baseHeight;
        BSTriShape* mesh = loadedData->geom[a_quadrant];
        mesh->localX = x;
        mesh->localY = y;
        mesh->localZ = z;
    }
    LoadedLandData* data = loadedData;
    return data->geom[a_quadrant];
}
