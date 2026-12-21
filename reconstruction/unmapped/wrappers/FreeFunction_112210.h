// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function112210, Host112210, field38, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host112210
{
    std::uint8_t unk00[0x38];
    std::uint64_t field38;
};
static_assert(offsetof(Host112210, field38) == 0x38, "field offset");

// Clears a member field on the host object and returns the object pointer.
Host112210* Function112210(Host112210* a_host);
