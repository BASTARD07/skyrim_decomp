// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf73530 NiBlendColorInterpolator::Update2
// Adapted bodies: none
#include "NiBlendColorInterpolator_f73530.h"

bool NiBlendColorInterpolator::Update2(float a_t, NiObjectNET* a_obj, NiColorA& a_out)
{
    std::uint8_t mode = unk1A;
    bool result = false;
    if (mode == 1) {
        float t = a_t;
        if ((unk18 & mode) != 0) {
            t = unk34;
        }
        if (t == gInvalidTime) {
            result = false;
        } else if (unk28->Slot38(t, a_obj, &unk48)) {
            a_out = unk48;
            result = true;
        } else {
            NiColorA defaultColor = gDefaultValue;
            a_out = defaultColor;
            unk48 = defaultColor;
            result = false;
        }
    } else if (mode != 0) {
        Functionf5c720();
        result = Functionf736e0(a_t, a_obj, a_out);
    }
    unk10 = a_t;
    return result;
}
