// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc31830, Hostc31830, Subc31830, flagsb, sub14, value, unk00, unkc, Calleec2fac0, Calleec9cbf0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subc31830
{
    std::uint8_t value;
};

struct Hostc31830
{
    std::uint8_t unk00[0xb];
    std::uint8_t flagsb;
    std::uint8_t unkc[0x8];
    Subc31830 sub14;
};
static_assert(offsetof(Hostc31830, flagsb) == 0xb, "flags offset");
static_assert(offsetof(Hostc31830, sub14) == 0x14, "sub offset");

void Calleec2fac0(void* a_ctx, Hostc31830* a_host, void* a_a2, void* a_a3, void* a_arg);
void Calleec9cbf0(Subc31830* a_sub, void* a_arg);

// Dispatches to the first callee when flag bit 0x20 is set, otherwise forwards an embedded subobject to the second callee.
void Functionc31830(void* a_ctx, Hostc31830* a_host, void* a_a2, void* a_a3, void* a_arg);
