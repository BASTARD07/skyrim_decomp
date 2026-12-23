// Source exposure: mixed (the pinned image listing; community declarations through the included shared header; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x28bc20 RangedDataOwner_28bc20::SetRangedFlag
// CI hash: 0x28bc20 ?SetRangedFlag@RangedDataOwner_28bc20@@QEAAX_N@Z
// Adapted bodies: none.
#include "RangedDataOwner_28bc20.h"

// Sets the flag; the data is only allocated once the flag differs from its default.
void RangedDataOwner_28bc20::SetRangedFlag(bool a_flag)
{
    if (a_flag != g_defaultRangedFlag28bc20 && !rangedData) {
        rangedData = static_cast<RangedData28bc20*>(MemoryManager::Instance().Allocate(sizeof(RangedData28bc20), 0, false));
    }
    if (rangedData) {
        rangedData->flag = a_flag;
    }
}
