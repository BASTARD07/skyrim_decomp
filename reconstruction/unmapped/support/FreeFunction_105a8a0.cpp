// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x105a8a0 Function105a8a0
// Adapted bodies: none
#include "FreeFunction_105a8a0.h"

static inline float HalfToFloat_105a8a0(std::int16_t a_half)
{
    union
    {
        std::int32_t bits;
        float        value;
    } conv;
    conv.bits = static_cast<std::int32_t>(a_half) << 16;
    return conv.value;
}

// Copies base state, body sub-state, part parameters (including decoded 16-bit floats), and extra body floats into a_out.
void Function105a8a0(Owner_105a8a0* a_owner, Snapshot_105a8a0* a_out)
{
    BaseCopy_105a8a0(a_owner, a_out);

    if (a_owner->body == nullptr) {
        return;
    }

    a_owner->body->CopySub30(a_out->sub30);

    if (a_owner->body != nullptr) {
        Part_105a8a0* const part = a_owner->body->GetPart();
        if (part != nullptr) {
            a_out->fieldD0 = part->GetFloatD0();
            a_out->vecC0 = part->vecA0;
            a_out->fieldD4 = HalfToFloat_105a8a0(part->halfC4);
            a_out->fieldD8 = HalfToFloat_105a8a0(part->halfC6);
            part->FillSub90(a_out->sub90);
            a_out->vecC0 = part->vecA0;
        }
    }

    Base20_105a8a0* const base = a_owner->body;
    if (base != nullptr) {
        a_out->fieldF0 = GetValF0_105a8a0(a_owner);
        a_out->fieldF4 = GetValF4_105a8a0(a_owner);
    }
}
