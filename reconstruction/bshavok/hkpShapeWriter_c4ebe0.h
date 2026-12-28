// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WriteByte, WriteFloat, WriteZeros, Align, AlignFor, g_alignmentMasks: GUESS(low); offsets and sizes are from the listing
// hkpShapeWriter: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpShapeWriter
{
public:
    static void WriteByte(std::int8_t a_value, hkArray<std::int8_t>& a_out);
    static void WriteFloat(float a_value, hkArray<std::int8_t>& a_out);
    static void WriteZeros(std::int32_t a_count, hkArray<std::int8_t>& a_out);
    static void Align(std::int32_t a_alignment, hkArray<std::int8_t>& a_out);
    static void AlignFor(std::int32_t a_kind, hkArray<std::int8_t>& a_out);
};

extern const std::int32_t g_alignmentMasks[];
