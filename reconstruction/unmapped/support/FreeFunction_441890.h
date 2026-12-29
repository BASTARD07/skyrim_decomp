// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ScaleByKind, FreeFunction_441890, Kind, kFirst, kSecond, kThird, kFourth, kFifth, a_kind, a_value, a_first, a_second, scaled, g_secondFactor20b0d78, g_firstFactor20b0da8, g_otherFactor20b0d90: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const float g_secondFactor20b0d78;  // external: 0x20b0d78
extern const float g_firstFactor20b0da8;   // external: 0x20b0da8
extern const float g_otherFactor20b0d90;   // external: 0x20b0d90

namespace FreeFunction_441890
{
    // guess: the values that the function tells apart; what they stand for is not known.
    enum Kind : std::uint32_t
    {
        kFirst,
        kSecond,
        kThird,
        kFourth,
        kFifth
    };

    // Scales a value by the factors of two conditions.
    float ScaleByKind(Kind a_kind, float a_value, bool a_first, bool a_second);
}
