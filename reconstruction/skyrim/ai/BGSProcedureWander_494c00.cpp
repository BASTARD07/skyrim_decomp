// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x494c00 BGSProcedureWander::Func9_140432B00
// Adapted bodies: none.
#include "BGSProcedureWander_494c00.h"

void BGSProcedureWander::Func9_140432B00(ArgObject* arg)
{
    WanderTarget* target = arg->target;
    InnerObject* inner = target->inner;
    if (!inner || !inner->Unk_12()) {
        Unk45c070(arg, 0, &target->inner);
        void* context = arg->first->context;
        auto* result = reinterpret_cast<ValueResult*>(
            static_cast<std::uintptr_t>(unk008.Function45c380(1, context)));
        const std::uint8_t value = result ? static_cast<std::uint8_t>((result->flags >> 1) & 1) : 0;
        target->field20 = value;
    }

    float value = 200.0f;
    void* context = arg->first->context;
    auto* result = reinterpret_cast<ValueResult*>(
        static_cast<std::uintptr_t>(unk008.Function45c380(3, context)));
    if (result)
        value = result->field10;
    target->field14 = value;
}
