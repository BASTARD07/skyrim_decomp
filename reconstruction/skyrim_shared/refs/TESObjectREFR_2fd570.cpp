// Source exposure: mixed (community headers; the 2013 map and Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fd570 TESObjectREFR::ConstructAnimationGraph
// CI hash: 0x2fd570 ?ConstructAnimationGraph@TESObjectREFR@@UEAA_NAEAV?$BSTSmartPointer@VBShkbAnimationGraph@@@@@Z
// Adapted bodies: none
#include "TESObjectREFR_2fd570.h"

bool TESObjectREFR::ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out)
{
    a_out = new BShkbAnimationGraph(*this, false);
    return a_out.get() != nullptr;
}
