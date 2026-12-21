// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function363860, Host363860, field34, unk00, g_host363860: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host363860
{
    std::uint8_t unk00[0x34];
    std::uint32_t field34;
};
static_assert(offsetof(Host363860, field34) == 0x34, "field offset");

extern Host363860* g_host363860;

// Stores a constant 32-bit value into an external host object and returns true.
bool Function363860();
