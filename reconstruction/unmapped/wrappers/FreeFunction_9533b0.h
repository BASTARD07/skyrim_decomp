// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9533b0, Host9533b0, Sub9533b0, subc8, value, unk00, g_first9533b0, g_second9533b0, Callee1b47f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub9533b0
{
    std::uint8_t value;
};

struct Host9533b0
{
    std::uint8_t unk00[0xc8];
    Sub9533b0 subc8;
};
static_assert(offsetof(Host9533b0, subc8) == 0xc8, "subobject offset");

extern void* g_first9533b0;
extern Host9533b0* g_second9533b0;

void Callee1b47f0(void* a_first, Sub9533b0* a_sub, std::uint32_t a_mode, void* a_extra);

// Forwards an external pointer and an embedded subobject of a second external object with constant arguments.
void Function9533b0();
