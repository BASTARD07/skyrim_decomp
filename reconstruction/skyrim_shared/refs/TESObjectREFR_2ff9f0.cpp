// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ff9f0 TESObjectREFR::Function2ff9f0
// Adapted bodies: none
#include "TESObjectREFR_2ff9f0.h"

// Removes the extra data of one type from a reference's list when the reference's base object is
// of the given form type. The base pointer is re-read after the lookup, so the null test the
// target keeps on it survives.
// RemoveWeaponExtra: GUESS(low); helper name inferred from what it does and inlined into 0x2ff9f0
static void RemoveWeaponExtra(ExtraDataList& a_list, TESBoundObject* a_base)
{
    BSExtraData* extra = a_list.GetByType(kExtraType12);
    if (a_base && extra) {
        a_list.RemoveExtraData(extra, true);
    }
}

// Drops the weapon's cached extra data from the reference's extra data list.
void TESObjectREFR::Function2ff9f0()
{
    if (objectReference->formType == kWeaponFormType) {
        RemoveWeaponExtra(extraList, objectReference);
    }
}
