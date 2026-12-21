// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function10147d0, Host10147d0, f0, f1, f2, f3: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host10147d0
{
    std::uint64_t f0;
    std::uint64_t f1;
    std::uint64_t f2;
    std::uint32_t f3;
};
static_assert(offsetof(Host10147d0, f3) == 0x18, "f3 offset");

// Clears four initial fields on the host object and returns the host pointer.
Host10147d0* Function10147d0(Host10147d0* a_host);
