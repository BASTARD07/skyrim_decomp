// Source exposure: mixed (this project's units for 0x2b4ad0 and 0x2b6120; the pinned image listing).
// Code origin: adapted from unmapped/support/LoadedLandData_2b6120.cpp (the emission helper); the destructor is the one the included header defines.
// SPDX-License-Identifier: CC0-1.0
// DeleteLandData_2b4e20, a_data: GUESS(low)
// LoadedLandData: from the included headers, labelled there
#pragma once

#include "skyrim_shared/world/LoadedLandData_2b4ad0.h"

// Deletes the data of a land. An emission helper, not compared.
void DeleteLandData_2b4e20(LoadedLandData* a_data);
