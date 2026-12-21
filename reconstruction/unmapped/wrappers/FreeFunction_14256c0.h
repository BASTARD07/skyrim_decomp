// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function14256c0, Host14256c0, value360, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host14256c0
{
    std::uint8_t unk00[0x360];
    std::uint8_t value360;
};
static_assert(offsetof(Host14256c0, value360) == 0x360, "field offset");

// Returns the 8-bit unsigned field zero-extended to 32 bits from the host object.
std::uint32_t Function14256c0(const Host14256c0* a_host);
