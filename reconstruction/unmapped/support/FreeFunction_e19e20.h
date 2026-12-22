// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione19e20, SamplesE19e20, prefix, data, unknown, offset, reserved, divisor, missingE19e20, scaleE19e20: GUESS(low)
#pragma once

#include <cstdint>

struct SamplesE19e20
{
    std::uint64_t prefix[10];
    const unsigned char* const* data;
    unsigned unknown;
    unsigned offset;
    unsigned reserved[9];
    unsigned divisor;
};

extern "C" const float missingE19e20;
extern "C" const float scaleE19e20;

float Functione19e20(const SamplesE19e20* samples, unsigned index);
