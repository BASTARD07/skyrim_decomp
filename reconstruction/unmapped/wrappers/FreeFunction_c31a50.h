// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc31a50, Hostc31a50, Subc31a50, flagsb, sub14, value, unk00, unkc, Calleec9cdc0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subc31a50
{
    std::uint8_t value;
};

struct Hostc31a50
{
    std::uint8_t unk00[0xb];
    std::uint8_t flagsb;
    std::uint8_t unkc[0x8];
    Subc31a50 sub14;
};
static_assert(offsetof(Hostc31a50, flagsb) == 0xb, "flags offset");
static_assert(offsetof(Hostc31a50, sub14) == 0x14, "sub offset");

void Calleec9cdc0(Subc31a50* a_sub, void* a_arg);

// Forwards an embedded subobject and third argument when flag bit 0x20 is clear.
void Functionc31a50(void* a_unused, Hostc31a50* a_host, void* a_arg);
