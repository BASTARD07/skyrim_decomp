// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond79ed0, Hostd79ed0, tagged10, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd79ed0
{
    std::uint8_t unk00[0x10];
    std::uintptr_t tagged10;
};
static_assert(offsetof(Hostd79ed0, tagged10) == 0x10, "tagged offset");

// Clears the low two tag bits of a pointer member and returns the address 0xc bytes past it.
char* Functiond79ed0(void* a_unused, const Hostd79ed0* a_host);
