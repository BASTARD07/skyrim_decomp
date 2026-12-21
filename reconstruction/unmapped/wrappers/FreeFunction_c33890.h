// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc33890, Hostc33890, Subc33890, sub8, Calleec9cdc0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subc33890
{
    std::uint8_t value;
};

struct Hostc33890
{
    std::uint8_t unk00[0x8];
    Subc33890 sub8;
};
static_assert(offsetof(Hostc33890, sub8) == 0x8, "subobject offset");

void Calleec9cdc0(Subc33890* a_sub, void* a_arg);

// Forwards an embedded subobject from the second argument along with the third argument.
void Functionc33890(void* a_unused, Hostc33890* a_host, void* a_arg);
