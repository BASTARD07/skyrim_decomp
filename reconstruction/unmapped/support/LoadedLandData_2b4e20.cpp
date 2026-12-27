// Source exposure: mixed (this project's unit for 0x2b4ad0; the pinned image listing).
// Code origin: original, from the pinned image listing; the destructor is the one the included header defines.
// SPDX-License-Identifier: CC0-1.0
// Labels: in the unit's header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b4e20 LoadedLandData::~LoadedLandData
// CI hash: 0x2b4e20 ??1LoadedLandData@@QEAA@XZ
// Adapted bodies: none.
#include "LoadedLandData_2b4e20.h"

// emission helper, not compared: instantiates the destructor of the merged class.
// 0x2b4e20 is the destructor; this helper only uses it.
void DestroyLandData_2b4e20(LoadedLandData* a_data)
{
    delete a_data;
}
