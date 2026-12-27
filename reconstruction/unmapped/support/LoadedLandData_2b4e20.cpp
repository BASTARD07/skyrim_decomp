// Source exposure: mixed (this project's units for 0x2b4ad0 and 0x2b6120; the pinned image listing).
// Code origin: adapted from unmapped/support/LoadedLandData_2b6120.cpp (the emission helper); the destructor is the one the included header defines.
// SPDX-License-Identifier: CC0-1.0
// Labels: in the unit's header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b4e20 LoadedLandData::~LoadedLandData
// CI hash: 0x2b4e20 ??1LoadedLandData@@QEAA@XZ
// Adapted bodies: the emission helper follows DeleteLandData_2b6120 of unmapped/support/LoadedLandData_2b6120.cpp.
#include "LoadedLandData_2b4e20.h"

// emission helper, not compared: deletes the data with the destructor of the merged class.
void DeleteLandData_2b4e20(LoadedLandData* a_data)
{
    delete a_data;
}
