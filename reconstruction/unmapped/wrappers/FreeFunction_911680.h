// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function911680, Host911680, Sub911680, sub130, value, unk00, g_first911680, g_second911680, Callee1b47f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub911680
{
    std::uint8_t value;
};

struct Host911680
{
    std::uint8_t unk00[0x130];
    Sub911680 sub130;
};
static_assert(offsetof(Host911680, sub130) == 0x130, "subobject offset");

extern void* g_first911680;
extern Host911680* g_second911680;

void Callee1b47f0(void* a_first, Sub911680* a_sub, std::uint32_t a_mode, void* a_extra);

// Forwards an external pointer and an embedded subobject of a second external object with constant arguments.
void Function911680();
