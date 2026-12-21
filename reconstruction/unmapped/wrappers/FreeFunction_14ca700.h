// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function14ca700, Host14ca700, Sub14ca700, sub94c0, value, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub14ca700
{
    std::uint8_t value;
};

struct Host14ca700
{
    std::uint8_t unk00[0x94c0];
    Sub14ca700 sub94c0;
};
static_assert(offsetof(Host14ca700, sub94c0) == 0x94c0, "subobject offset");

// Returns the address of an embedded subobject within the host.
Sub14ca700* Function14ca700(Host14ca700* a_host);
