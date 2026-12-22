// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe19e20 Functione19e20
// Adapted bodies: none.
#include "FreeFunction_e19e20.h"

// Scale the second field of an eight-byte sample or return the missing value.
float Functione19e20(const SamplesE19e20* samples, unsigned index)
{
    if (index == ~0u)
        return missingE19e20;

    unsigned offset = samples->offset + index * 8 + 2;
    const auto* bytes = *samples->data;
    auto high = static_cast<std::int16_t>(bytes[offset + 1] << 8);
    unsigned value = static_cast<unsigned>(high) | bytes[offset];
    return value * scaleE19e20 / samples->divisor;
}
