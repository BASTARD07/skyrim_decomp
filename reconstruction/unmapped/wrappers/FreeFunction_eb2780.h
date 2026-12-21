// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functioneb2780, Hosteb2780, lo, hi: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Hosteb2780
{
    std::uint32_t lo;
    std::uint32_t hi;
};

// Clears the initial two 32-bit members and returns the host pointer.
Hosteb2780* Functioneb2780(Hosteb2780* a_host);
