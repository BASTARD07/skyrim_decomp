// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8669a0 TESObjectREFR::sub_1407BA9C0
// Adapted bodies: none
#include "TESObjectREFR_8669a0.h"

float TESObjectREFR::sub_1407BA9C0(TESObjectREFR* a_other)
{
    float result;
    if (Character* self = AsCharacter8669a0(this)) {
        result = self->GetCachedForwardLength();
    } else {
        NiPoint3Stand8669a0 bound;
        const NiPoint3Stand8669a0* upper = GetBoundMax(bound);
        result = GetScale() * upper->y;
    }
    if (a_other) {
        if (Character* other = AsCharacter8669a0(a_other)) {
            result += other->GetCachedForwardLength();
        } else {
            NiPoint3Stand8669a0 bound;
            const NiPoint3Stand8669a0* upper = a_other->GetBoundMax(bound);
            result += a_other->GetScale() * upper->y;
        }
    }
    return result;
}
