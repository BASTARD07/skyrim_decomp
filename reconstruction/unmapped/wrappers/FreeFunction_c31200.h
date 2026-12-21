// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc31200, Hostc31200, Subc31200, sub8, Calleec9cdc0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subc31200
{
    std::uint8_t value;
};

struct Hostc31200
{
    std::uint8_t unk00[0x8];
    Subc31200 sub8;
};
static_assert(offsetof(Hostc31200, sub8) == 0x8, "subobject offset");

void Calleec9cdc0(Subc31200* a_sub, void* a_arg);

// Forwards an embedded subobject from the second argument along with the third argument.
void Functionc31200(void* a_unused, Hostc31200* a_host, void* a_arg);
