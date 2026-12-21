// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function2a8af0, Host2a8af0, field4, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host2a8af0
{
    std::uint8_t unk00[0x4];
    std::uint32_t field4;
};
static_assert(offsetof(Host2a8af0, field4) == 0x4, "field offset");

// Clears a member field on the host object and returns the object pointer.
Host2a8af0* Function2a8af0(Host2a8af0* a_host);
