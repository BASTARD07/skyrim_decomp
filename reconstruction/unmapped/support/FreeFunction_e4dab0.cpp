// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4dab0 Functione4dab0
// Adapted bodies: none
#include "FreeFunction_e4dab0.h"

// Computes a non-negative integer duration from the owner's count, float span, and conditional offset.
std::int64_t Functione4dab0(const Owner_e4dab0* a_self)
{
    if ((a_self->flags1C6 & 0x08) != 0) {
        return 0;
    }
    const Sub_e4dab0* const sub = a_self->sub;
    const bool noOffset = (sub == nullptr || (sub->flags88 & 0x01) != 0);
    const std::int32_t offset = noOffset ? 0 : 1200;
    const float base = a_self->count168 != 0
        ? static_cast<float>(static_cast<std::int64_t>(a_self->count168))
        : 0.0f;
    const float total = (base - (a_self->val7C - a_self->val74)) + static_cast<float>(offset);
    const float clamped = (0.0f > total) ? 0.0f : total;
    return static_cast<std::int64_t>(clamped);
}
