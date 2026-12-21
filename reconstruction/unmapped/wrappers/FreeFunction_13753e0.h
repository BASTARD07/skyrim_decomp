// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function13753e0, Host13753e0, value210, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host13753e0
{
    std::uint8_t unk00[0x210];
    std::uint32_t value210;
};
static_assert(offsetof(Host13753e0, value210) == 0x210, "field offset");

// Returns the 32-bit unsigned field from the host object.
std::uint32_t Function13753e0(const Host13753e0* a_host);
