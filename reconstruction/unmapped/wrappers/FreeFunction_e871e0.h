// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione871e0, Paire871e0, first, second: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Paire871e0
{
    std::int16_t first;
    std::int16_t second;
};

// Converts two 16-bit signed integers from the input pair into two output floats.
void Functione871e0(void* a_unused, const Paire871e0* a_src, float* a_outFirst, float* a_outSecond);
