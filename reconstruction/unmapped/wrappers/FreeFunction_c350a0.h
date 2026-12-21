// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc350a0, Hostc350a0, Subc350a0, sub8, Calleec9cdc0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subc350a0
{
    std::uint8_t value;
};

struct Hostc350a0
{
    std::uint8_t unk00[0x8];
    Subc350a0 sub8;
};
static_assert(offsetof(Hostc350a0, sub8) == 0x8, "subobject offset");

void Calleec9cdc0(Subc350a0* a_sub, void* a_arg);

// Forwards an embedded subobject from the second argument along with the third argument.
void Functionc350a0(void* a_unused, Hostc350a0* a_host, void* a_arg);
