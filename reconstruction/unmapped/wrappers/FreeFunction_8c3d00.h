// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function8c3d00, Host8c3d00, flags9c, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host8c3d00
{
    std::uint8_t unk00[0x9c];
    std::uint32_t flags9c;
};
static_assert(offsetof(Host8c3d00, flags9c) == 0x9c, "flags offset");

// Tests whether any bit in the mask is set in a 32-bit host flags field.
bool Function8c3d00(const Host8c3d00* a_host, std::uint32_t a_mask);
