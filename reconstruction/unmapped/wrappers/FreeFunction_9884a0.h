// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9884a0, Host9884a0, Sub9884a0, subf0, value, unk00, g_first9884a0, g_second9884a0, Callee1b47f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub9884a0
{
    std::uint8_t value;
};

struct Host9884a0
{
    std::uint8_t unk00[0xf0];
    Sub9884a0 subf0;
};
static_assert(offsetof(Host9884a0, subf0) == 0xf0, "subobject offset");

extern void* g_first9884a0;
extern Host9884a0* g_second9884a0;

void Callee1b47f0(void* a_first, Sub9884a0* a_sub, std::uint32_t a_mode, void* a_extra);

// Forwards an external pointer and an embedded subobject of a second external object with constant arguments.
void Function9884a0();
