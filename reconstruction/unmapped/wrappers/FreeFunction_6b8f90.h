// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function6b8f90, Host6b8f90, field18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host6b8f90
{
    std::uint8_t unk00[0x18];
    std::uint64_t field18;
};
static_assert(offsetof(Host6b8f90, field18) == 0x18, "field offset");

// Clears a member field on the host object and returns the object pointer.
Host6b8f90* Function6b8f90(Host6b8f90* a_host);
