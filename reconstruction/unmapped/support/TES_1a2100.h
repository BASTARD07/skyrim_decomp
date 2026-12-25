// Source exposure: mixed (names and structure from the sibling decompilation named in the .cpp; the headers bsmain/SettingT.h, bsmain/TES.h and skyrim_shared/world/TESObjectCELL.h of this repository; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TES_1a2100::IsCellInLoadedArea.
// TES_1a2100::IsCellInLoadedArea, apCell: GUESS(low); as in the adapted body, in a class named here
// TES_1a2100: STANDIN GUESS(low); TES (bsmain/TES.h) with the one function that header does not declare
// g_uGridsToLoad_2079ea8: GUESS(low); the setting with the number of cells on one side of the loaded grid
// SettingT, data, u: from bsmain/SettingT.h, labelled there
// TES: from bsmain/TES.h, labelled there
// GetCoordinates, TESObjectCELL, TESWorldSpace, cellFlags, worldSpace: from skyrim_shared/world/TESObjectCELL.h, labelled there
// abIncludeQueued: GUESS(low); as in the adapted body
// TES_1a2100::IsCellInLoadedArea: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
#pragma once

#include "../../bsmain/SettingT.h"
#include "../../bsmain/TES.h"
#include "../../skyrim_shared/world/TESObjectCELL.h"

extern SettingT<INIPrefSettingCollection> g_uGridsToLoad_2079ea8;  // address 0x2079ea8

class TES_1a2100 : public TES {
public:
    bool IsCellInLoadedArea(TESObjectCELL* apCell, bool abIncludeQueued);
};
