// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function943ea0, Host943ea0, Sub943ea0, subf0, value, unk00, g_first943ea0, g_second943ea0, Callee1b47f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub943ea0
{
    std::uint8_t value;
};

struct Host943ea0
{
    std::uint8_t unk00[0xf0];
    Sub943ea0 subf0;
};
static_assert(offsetof(Host943ea0, subf0) == 0xf0, "sub offset");

extern void* g_first943ea0;
extern Host943ea0* g_second943ea0;
void Callee1b47f0(void* a_first, Sub943ea0* a_sub, std::uint32_t a_zero0, void* a_zero1);

// Forwards an external pointer and an embedded subobject of a second external object with zero trailing arguments.
void Function943ea0();
