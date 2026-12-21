// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function259190, Host259190, lo, hi: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Host259190
{
    std::uint32_t lo;
    std::uint32_t hi;
};

// Clears the initial two 32-bit members and returns the host pointer.
Host259190* Function259190(Host259190* a_host);
