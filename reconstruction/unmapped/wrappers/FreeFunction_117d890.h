// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function117d890, Host117d890, ptr160, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host117d890
{
    std::uint8_t unk00[0x160];
    void* ptr160;
};
static_assert(offsetof(Host117d890, ptr160) == 0x160, "field offset");

// Returns the pointer field from the host object.
void* Function117d890(const Host117d890* a_host);
