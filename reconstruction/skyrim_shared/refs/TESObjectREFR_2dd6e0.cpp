// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dd6e0 TESObjectREFR::~TESObjectREFR
// CI hash: 0x2dd6e0 ??1TESObjectREFR@@UEAA@XZ
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:43159 resembles TESForm::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_2dd6e0.h"

// NOTE: named as the complete destructor after the community name. CrashLogger leaves this address
// unnamed, and 0x2f90e0 expands a destructor body with a different reading; which of the two is the
// complete destructor is still open.
TESObjectREFR::~TESObjectREFR()
{
    if (!IsTemporary() && (inGameFormFlags & kWantsDelete)) {
        GetScriptEventSourceHolder()->SendFormDeleteEvent(formID);
    }
    if (!unk9B && objectReference) {
        Predestroy();
    }
    Function2f65b0();
}
