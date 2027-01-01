// Source exposure: mixed (community declarations; sibling source f3_decomp, cited for a resemblance only; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; GetHeightSteps and MaxHeightGrid follow the merged skyrim_shared/world/TESObjectCELL_2c02b0.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, EXTERIOR_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared cell header
// TESObjectCELL::cellFlags, TESObjectCELL::cellData, exterior, interior, INTERIOR_DATA, TESObjectCELL::IsInteriorCell, EXTERIOR_DATA::cellX, EXTERIOR_DATA::cellY, EXTERIOR_DATA::maxHeightData, EXTERIOR_DATA::lodVisData, BGSTerrainVisibilityData, EXTERIOR_DATA::worldX, EXTERIOR_DATA::worldY, EXTERIOR_DATA::landHideFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::SetLandHidden, TESObjectCELL::GetHeightSteps, a_quadrant, a_hidden, grid, SetFlag, a_flags, a_mask, a_set: GUESS(low); landHideFlags holds one bit per quarter of the land in CommonLibSSE-NG
// MaxHeightGrid, floorHeight, steps: STANDIN GUESS(low); as in the merged skyrim_shared/world/TESObjectCELL_2c02b0.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESForm_154440.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:5789 resembles SetFlag (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:487 resembles SetFlag (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "TESObjectCELL_2bf630.h"

#include <cstddef>
#include <cstdint>

// Sets or clears the bits of a mask in a byte of flags.
inline void SetFlag(std::uint8_t& a_flags, std::uint32_t a_mask, bool a_set)
{
    if (a_set) {
        a_flags |= a_mask;
    } else {
        a_flags &= ~a_mask;
    }
}
