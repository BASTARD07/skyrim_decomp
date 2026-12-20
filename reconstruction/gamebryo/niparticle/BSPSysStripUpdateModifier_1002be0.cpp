// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1002be0 BSPSysStripUpdateModifier::Func37_140D64430
// Adapted bodies: none
#include "BSPSysStripUpdateModifier_1002be0.h"

bool BSPSysStripUpdateModifier::Func37_140D64430(float a_time, BSStripPSysData* a_data, void* a_arg3, void* a_arg4, void* a_arg5)
{
    const std::uint16_t pointCount = a_data->pointCount;
    for (std::uint16_t index = 0; index < pointCount; ++index) {
        if (a_time - a_data->GetPointLastUpdateTime(index) > fUpdateDeltaTime) {
            a_data->Functionfbdb20(index, a_time, a_arg3, a_arg5);
        }
    }
    return true;
}
