// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x52d2d0 TESWaterSystem::Function52d2d0
// Adapted bodies: none
#include "TESWaterSystem_52d2d0.h"

bool TESWaterSystem::Function52d2d0(bool a_release, bool a_hide)
{
    if (!enabled)
        goto done;
    enabled = false;
    WaterEnableRequested = false;
    if (a_release && a_hide)
    {
        ReleaseWaterArray0(&waterObjects, true);
        ReleaseWaterArray1(&unknown38, true);
        ReleaseWaterArray2(&unknown50, true);
    }
    unknownD0 = 0;
    if (!a_hide)
    {
        waterVisible = false;
        for (std::uint32_t i = 0; i < waterObjects.size; ++i)
            waterObjects.data[i]->shape->flags |= 1u;
    }
    enabled = false;
    return false;

done:
    // the early-out above resumes at the shared epilogue
    ;
}
