// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function14ca6e0, Host14ca6e0, Sub14ca6e0, sub94f8, value, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub14ca6e0
{
    std::uint8_t value;
};

struct Host14ca6e0
{
    std::uint8_t unk00[0x94f8];
    Sub14ca6e0 sub94f8;
};
static_assert(offsetof(Host14ca6e0, sub94f8) == 0x94f8, "subobject offset");

// Returns the address of an embedded subobject within the host.
Sub14ca6e0* Function14ca6e0(Host14ca6e0* a_host);
