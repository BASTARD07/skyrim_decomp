// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function19a060, Host19a060, field108, field110, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host19a060
{
    std::uint8_t unk00[0x108];
    std::uint64_t field108;
    std::uint32_t field110;
};
static_assert(offsetof(Host19a060, field108) == 0x108, "field0 offset");
static_assert(offsetof(Host19a060, field110) == 0x110, "field1 offset");

// Clears a 64-bit field and an adjacent 32-bit field and returns the host pointer.
Host19a060* Function19a060(Host19a060* a_host);
