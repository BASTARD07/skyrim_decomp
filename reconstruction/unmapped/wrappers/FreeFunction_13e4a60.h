// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function13e4a60, Host13e4a60, Sub13e4a60, sub82f9, value, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub13e4a60
{
    std::uint8_t value;
};

struct Host13e4a60
{
    std::uint8_t unk00[0x82f9];
    Sub13e4a60 sub82f9;
};
static_assert(offsetof(Host13e4a60, sub82f9) == 0x82f9, "subobject offset");

// Returns the address of an embedded subobject within the host.
Sub13e4a60* Function13e4a60(Host13e4a60* a_host);
