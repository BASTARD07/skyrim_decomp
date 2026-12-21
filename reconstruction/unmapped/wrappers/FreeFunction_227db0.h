// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function227db0, Host227db0, field8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host227db0
{
    std::uint8_t unk00[0x8];
    std::uint64_t field8;
};
static_assert(offsetof(Host227db0, field8) == 0x8, "field offset");

// Clears a member field on the host object and returns the object pointer.
Host227db0* Function227db0(Host227db0* a_host);
