// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0xc501d0 hkaSplineCompressedAnimation::packQuantizationTypes
#include "hkaSplineCompressedAnimation_c501d0.h"

// 0xc501d0 hkaSplineCompressedAnimation::packQuantizationTypes: combines three fields, the third shifted highest,
// and returns the low byte of the result.
std::uint32_t hkaSplineCompressedAnimation::packQuantizationTypes(std::uint32_t a, std::uint32_t b, std::uint32_t c)
{
    std::uint32_t packed = c << 4;
    packed |= b;
    packed <<= 2;
    packed |= a;
    return packed & 0xFFu;
}
