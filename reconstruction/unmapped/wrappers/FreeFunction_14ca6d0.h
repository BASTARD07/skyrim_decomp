// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function14ca6d0, Host14ca6d0, Sub14ca6d0, sub94d8, value, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub14ca6d0
{
    std::uint8_t value;
};

struct Host14ca6d0
{
    std::uint8_t unk00[0x94d8];
    Sub14ca6d0 sub94d8;
};
static_assert(offsetof(Host14ca6d0, sub94d8) == 0x94d8, "subobject offset");

// Returns the address of an embedded subobject within the host.
Sub14ca6d0* Function14ca6d0(Host14ca6d0* a_host);
