// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione871c0, Paire871c0, first, second: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Paire871c0
{
    std::int16_t first;
    std::int16_t second;
};

// Converts two 16-bit signed integers from the input pair into two output floats.
void Functione871c0(void* a_unused, const Paire871c0* a_src, float* a_outFirst, float* a_outSecond);
