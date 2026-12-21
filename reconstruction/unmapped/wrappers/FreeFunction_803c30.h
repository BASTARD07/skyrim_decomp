// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function803c30, Host803c30, flag1d9, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host803c30
{
    std::uint8_t unk00[0x1d9];
    bool flag1d9;
};
static_assert(offsetof(Host803c30, flag1d9) == 0x1d9, "flag offset");

// Sets a boolean flag on the host object when the pointer is non-null.
void Function803c30(Host803c30* a_host);
