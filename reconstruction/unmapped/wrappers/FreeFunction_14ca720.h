// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function14ca720, Host14ca720, Sub14ca720, sub94f0, value, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub14ca720
{
    std::uint8_t value;
};

struct Host14ca720
{
    std::uint8_t unk00[0x94f0];
    Sub14ca720 sub94f0;
};
static_assert(offsetof(Host14ca720, sub94f0) == 0x94f0, "subobject offset");

// Returns the address of an embedded subobject within the host.
Sub14ca720* Function14ca720(Host14ca720* a_host);
