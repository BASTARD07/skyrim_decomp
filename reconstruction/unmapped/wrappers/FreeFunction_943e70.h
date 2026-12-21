// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function943e70, Host943e70, Sub943e70, sub88, value, unk00, g_first943e70, g_second943e70, Callee1b47f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub943e70
{
    std::uint8_t value;
};

struct Host943e70
{
    std::uint8_t unk00[0x88];
    Sub943e70 sub88;
};
static_assert(offsetof(Host943e70, sub88) == 0x88, "subobject offset");

extern void* g_first943e70;
extern Host943e70* g_second943e70;

void Callee1b47f0(void* a_first, Sub943e70* a_sub, std::uint32_t a_mode, void* a_extra);

// Forwards an external pointer and an embedded subobject of a second external object with constant arguments.
void Function943e70();
