// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// 0x312ed0 TESWorldSpace::IsFormTypeChild
// CI hash: 0x312ed0 ?IsFormTypeChild@TESWorldSpace@@UEAA_NE@Z
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.11.25548-o2-root-includes.json
// Adapted bodies: none
#include "TESWorldSpace_312ed0.h"

// True for 0x3C and 0x4A; otherwise defers to TESObjectCELL::IsCellChildType.
bool TESWorldSpace::IsFormTypeChild(std::uint8_t a_type)
{
    if (a_type == 0x3C) {
        return true;
    }
    if (a_type == 0x4A) {
        return true;
    }
    return TESObjectCELL::IsCellChildType(a_type);
}