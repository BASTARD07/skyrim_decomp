// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function8b0db0, Host8b0db0, flags8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host8b0db0
{
    std::uint8_t unk00[0x8];
    std::uint32_t flags8;
};
static_assert(offsetof(Host8b0db0, flags8) == 0x8, "flags offset");

// Extracts a 3-bit field from a 32-bit member.
std::uint32_t Function8b0db0(const Host8b0db0* a_host);
