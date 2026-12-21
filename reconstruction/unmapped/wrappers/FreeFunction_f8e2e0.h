// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf8e2e0, Hostf8e2e0, field4, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostf8e2e0
{
    std::uint8_t unk00[0x4];
    std::uint32_t field4;
};
static_assert(offsetof(Hostf8e2e0, field4) == 0x4, "field offset");

// Clears a 32-bit member field on the host object and returns the object pointer.
Hostf8e2e0* Functionf8e2e0(Hostf8e2e0* a_host);
