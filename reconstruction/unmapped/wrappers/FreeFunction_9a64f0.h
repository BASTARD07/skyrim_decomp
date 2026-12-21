// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9a64f0, Host9a64f0, flag10, unk00, g_host9a64f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host9a64f0
{
    std::uint8_t unk00[0x10];
    bool flag10;
};
static_assert(offsetof(Host9a64f0, flag10) == 0x10, "flag offset");

extern Host9a64f0* g_host9a64f0;

// Sets a boolean field on an external host object to true.
void Function9a64f0();
