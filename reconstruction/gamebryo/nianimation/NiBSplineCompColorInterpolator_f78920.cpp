// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf78920 NiBSplineCompColorInterpolator::Update2_140CE5B30
// Adapted bodies: none
#include "NiBSplineCompColorInterpolator_f78920.h"

bool NiBSplineCompColorInterpolator::Update2_140CE5B30(float a_t, std::uint32_t a_arg2, Color4f78920* a_out)
{
    if (a_t == unk10) {
        *a_out = color30;
        return true;
    }
    if (unk40 != 0xffff) {
        Color4f78920 local;
        float ratio = (a_t - unk18) / (unk1C - unk18);
        Functionf77460(unk20, ratio, &local, 4, unk28, unk40, unk48, unk4C);
        color30 = local;
    }
    *a_out = color30;
    unk10 = a_t;
    return true;
}
