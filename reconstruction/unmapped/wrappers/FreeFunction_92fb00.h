// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function92fb00, Host92fb00, Sub92fb00, sub100, value, unk00, g_first92fb00, g_second92fb00, Callee1b47f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub92fb00
{
    std::uint8_t value;
};

struct Host92fb00
{
    std::uint8_t unk00[0x100];
    Sub92fb00 sub100;
};
static_assert(offsetof(Host92fb00, sub100) == 0x100, "subobject offset");

extern void* g_first92fb00;
extern Host92fb00* g_second92fb00;

void Callee1b47f0(void* a_first, Sub92fb00* a_sub, std::uint32_t a_mode, void* a_extra);

// Forwards an external pointer and an embedded subobject of a second external object with constant arguments.
void Function92fb00();
