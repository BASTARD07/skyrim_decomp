// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9ebf50, Host9ebf50, field8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host9ebf50
{
    std::uint8_t unk00[0x8];
    std::uint64_t field8;
};
static_assert(offsetof(Host9ebf50, field8) == 0x8, "field offset");

// Clears a member field on the host object and returns the object pointer.
Host9ebf50* Function9ebf50(Host9ebf50* a_host);
