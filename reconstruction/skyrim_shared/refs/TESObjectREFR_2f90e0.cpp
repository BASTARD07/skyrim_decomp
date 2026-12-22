// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f90e0 TESObjectREFR::dtor_deleting
// CI hash: 0x2f90e0 ??_GTESObjectREFR@@UEAAPEAXI@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:42464 resembles TESObjectREFR::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_2f90e0.h"

// NOTE: this unit's reading of the destructor body, which the compared deleting destructor expands
// inline. 0x2dd6e0 compares a destructor-shaped function under its own reading; which of the two is
// the complete destructor is still open.
TESObjectREFR::~TESObjectREFR()
{
    if (!IsTemporary() && (inGameFormFlags & kRegistered) != 0) {
        std::uint32_t       id = formID;
        FormRegistry2f90e0* registry = GetFormRegistry2f90e0();
        registry->registered.Remove(id);
    }

    if (!unk9B && data.objectReference) {
        ReleaseBaseObject();
    }
    ReleaseData();
}
