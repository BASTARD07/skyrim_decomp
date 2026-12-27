// Source exposure: mixed (this project's unit for 0xce3ca0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// TimeBuffer_ce3b10: GUESS(low) STANDIN
// kLeast, kMost, SetCount, a_count, Release, Allocate, a_self, count, i: GUESS(low)
// Buffer_ce3ca0, values00, count38, flag39: from the included headers, labelled there
#pragma once

#include "FreeFunction_ce3ca0.h"

#include <cstdint>

// A buffer of the times of the last frames. guess: they are averaged.
struct TimeBuffer_ce3b10 : public Buffer_ce3ca0
{
    static constexpr std::uint32_t kLeast = 3;
    static constexpr std::uint32_t kMost = 0xFE;

    void SetCount(std::uint32_t a_count);  // compared: 0xce3b10

    void Release();  // callee at 0xce3e00
};
