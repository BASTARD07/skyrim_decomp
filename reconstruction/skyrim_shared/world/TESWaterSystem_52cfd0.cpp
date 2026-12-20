// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x52cfd0 TESWaterSystem::Function52cfd0
// Adapted bodies: none
#include "TESWaterSystem_52cfd0.h"

#include <cmath>

WaterItem* TESWaterSystem::Function52cfd0(float a_value, TESWaterForm* a_water)
{
    for (std::uint32_t i = 0; i < count; ++i) {
        WaterItem* item = items[i];
        if (item->water != a_water) {
            continue;
        }
        if (item->water->Function307010() != a_water->Function307010()) {
            continue;
        }
        if (std::fabs(item->value - a_value) <= 0.01f) {
            return items[i];
        }
    }
    return nullptr;
}
