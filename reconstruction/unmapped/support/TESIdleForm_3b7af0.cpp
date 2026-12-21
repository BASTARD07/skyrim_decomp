// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b7af0 TESIdleForm::CheckConditions_140358300
// Adapted bodies: none.
#include "TESIdleForm_3b7af0.h"

bool TESIdleForm::CheckConditions_140358300(TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef, bool a_checkParent)
{
    if (conditions.IsTrue(a_actionRef, a_targetRef)) {
        return (a_checkParent && parentIdle) ? parentIdle->CheckConditions_140358300(a_actionRef, a_targetRef, a_checkParent) : true;
    }
    return false;
}
