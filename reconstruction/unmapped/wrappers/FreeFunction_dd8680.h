// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondd8680, Hostdd8680, ptr118, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostdd8680
{
    std::uint8_t unk00[0x118];
    void* ptr118;
};
static_assert(offsetof(Hostdd8680, ptr118) == 0x118, "field offset");

// Returns the pointer field from the host object.
void* Functiondd8680(const Hostdd8680* a_host);
