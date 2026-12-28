// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the memory context and loaded-data fields follow the accepted TESObjectLAND_2ae5d0 and LoadedLandData_2b4ad0 units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b3740 TESObjectLAND::Function2b3740
// Adapted bodies: none
#include "TESObjectLAND_2b3740.h"

// Rebuilds the four quadrant shapes of the loaded land, then moves the requested one to the centre of its cell.
BSTriShape* TESObjectLAND::Function2b3740(std::uint8_t a_quadrant)
{
    AutoMemContext context(kLandMemoryContext);
    const std::uint32_t quadrant = a_quadrant;

    for (std::uint32_t i = 0; i < 4; ++i) {
        loadedData->geom[i] = Function2b4f70(loadedData, i);
    }

    if (quadrant < 4 && loadedData) {
        const float x = static_cast<float>(loadedData->cellX << kCellShift) + kHalfCellSize;
        const float y = static_cast<float>(loadedData->cellY << kCellShift) + kHalfCellSize;
        const float z = loadedData->heightOffset;
        BSTriShape* shape = loadedData->geom[quadrant];
        shape->local.translate.x = x;
        shape->local.translate.y = y;
        shape->local.translate.z = z;
    }

    LoadedLandData* data = loadedData;
    return data->geom[static_cast<std::uint32_t>(a_quadrant)];
}
