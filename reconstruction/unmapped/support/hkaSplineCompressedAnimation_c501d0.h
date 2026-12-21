// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// hkaSplineCompressedAnimation: GUESS(low)
// hkaSplineCompressedAnimation::packQuantizationTypes: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

class hkaSplineCompressedAnimation
{
public:
    static std::uint32_t packQuantizationTypes(std::uint32_t a, std::uint32_t b, std::uint32_t c);  // compared: 0xc501d0
};
