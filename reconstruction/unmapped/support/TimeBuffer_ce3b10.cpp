// Source exposure: mixed (this project's unit for 0xce3ca0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: Allocate repeats Functionce3ca0 of the merged unmapped/support/FreeFunction_ce3ca0.cpp.
// 0xce3b10 TimeBuffer_ce3b10::SetCount
#include "TimeBuffer_ce3b10.h"

// Makes the buffer and fills it, as Functionce3ca0 does.
static inline void Allocate(Buffer_ce3ca0* a_self)
{
    if (!a_self->values00) {
        const std::uint32_t count = a_self->count38;
        a_self->values00 = new float[count];
        for (std::uint32_t i = 0; i < count; ++i) {
            a_self->values00[i] = 0.016f;
        }
        a_self->flag39 = 0;
    }
}

// Changes how many times are kept. A number that is out of range turns the buffer off.
void TimeBuffer_ce3b10::SetCount(std::uint32_t a_count)
{
    if (count38 != a_count) {
        if (a_count >= kLeast && a_count <= kMost) {
            count38 = static_cast<std::uint8_t>(a_count);
            Allocate(this);
        } else {
            Release();
        }
    }
}
