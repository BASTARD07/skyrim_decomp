// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1df750 TESBoundObject::sub_14018EB20
// CI hash: 0x1df750 ?sub_14018EB20@TESBoundObject@@QEAAPEAXPEAX@Z
// Adapted bodies: none
#include "TESBoundObject_1df750.h"

void* TESBoundObject::sub_14018EB20(void* a_other)
{
    CastResult1df750* base = static_cast<CastResult1df750*>(
        RTDynamicCast1df750(this, 0, &Unk_1420db9f8, &Unk_1420ded08, 0));
    if (base == nullptr) {
        return base;
    }
    if (a_other == nullptr) {
        return base->elems[0].Func4();
    }
    Form1df750* form = GetOwner1df750(a_other);
    std::int32_t index = 0;
    if (form != nullptr && form->formType1A == 0x2B) {
        index = IndexFromForm1df750(form);
    }
    void* str = reinterpret_cast<std::uint8_t*>(&base->elems[index]) + 8;
    if (HasValue1df750(str) == 0 && index == 1) {
        index = 0;
    }
    return base->elems[index].Func4();
}
