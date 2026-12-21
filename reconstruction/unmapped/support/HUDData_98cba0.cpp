// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x98cba0 HUDData::Create
// Adapted bodies: none
#include "HUDData_98cba0.h"

// Reserves memory from the engine heap and constructs a default HUDData instance.
HUDData* HUDData::Create()
{
    return new HUDData();
}
