// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1522e0 Function1522e0
// Adapted bodies: none.
#include "FreeFunction_1522e0.h"

// Updates a_self->maxVal08 if GetValue148900(a_effect) is greater and returns 1.
std::uint32_t Function1522e0(Accum1522e0* a_self, const void* a_effect)
{
    const std::int32_t current = a_self->maxVal08;
    const std::int32_t value = GetValue148900(a_effect);
    a_self->maxVal08 = (value > current) ? value : current;
    return 1;
}
