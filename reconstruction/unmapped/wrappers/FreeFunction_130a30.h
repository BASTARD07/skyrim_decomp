// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function130a30, Host130a30, field8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host130a30
{
    std::uint8_t unk00[0x8];
    std::uint64_t field8;
};
static_assert(offsetof(Host130a30, field8) == 0x8, "field offset");

// Copies a 64-bit value into a host member field and returns the host pointer.
Host130a30* Function130a30(Host130a30* a_host, const std::uint64_t* a_src);
