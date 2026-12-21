// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118bc20, Host118bc20, ptr498, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host118bc20
{
    std::uint8_t unk00[0x498];
    void* ptr498;
};
static_assert(offsetof(Host118bc20, ptr498) == 0x498, "field offset");

// Returns the pointer field from the host object.
void* Function118bc20(const Host118bc20* a_host);
