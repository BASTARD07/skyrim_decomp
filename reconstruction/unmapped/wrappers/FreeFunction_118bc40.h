// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118bc40, Host118bc40, ptr490, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host118bc40
{
    std::uint8_t unk00[0x490];
    void* ptr490;
};
static_assert(offsetof(Host118bc40, ptr490) == 0x490, "field offset");

// Returns the pointer field from the host object.
void* Function118bc40(const Host118bc40* a_host);
