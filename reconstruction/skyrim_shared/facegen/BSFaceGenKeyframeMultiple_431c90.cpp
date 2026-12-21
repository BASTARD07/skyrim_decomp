// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x431c90 BSFaceGenKeyframeMultiple::Function431c90
// Adapted bodies: none
#include "BSFaceGenKeyframeMultiple_431c90.h"

bool BSFaceGenKeyframeMultiple::Function431c90(BSFaceGenKeyframeMultiple* a_other)
{
    if (!a_other) {
        return true;
    }
    if (!a_other->Unk_0C()) {
        return true;
    }
    if (a_other->type != type) {
        return true;
    }
    if (a_other->count != count) {
        return true;
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        float a_otherValue = i < a_other->count ? a_other->values[i] : 0.0f;
        float a_value = i < count ? values[i] : 0.0f;
        if (a_otherValue != a_value) {
            return true;
        }
    }
    return false;
}
