// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x431bd0 BSFaceGenKeyframeMultiple::Function431bd0
// Adapted bodies: none
#include "BSFaceGenKeyframeMultiple_431bd0.h"

void BSFaceGenKeyframeMultiple::Function431bd0(BSFaceGenKeyframeMultiple* a_other)
{
    if (!a_other) {
        return;
    }
    if (!a_other->Unk_0C()) {
        return;
    }
    isUpdated = a_other->isUpdated;
    if (a_other->type != type) {
        type = a_other->type;
    }
    if (timer != a_other->timer) {
        timer = a_other->timer;
    }
    if (a_other->count != count) {
        Unk_0F(a_other->count, true);
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        const float value = i < a_other->count ? a_other->values[i] : 0.0f;
        if (i < count && value != values[i]) {
            values[i] = value;
            isUpdated = false;
        }
    }
}
