// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc31000, Hostc31000, Subc31000, sub8, value, unk00, Calleec9cbf0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subc31000
{
    std::uint8_t value;
};

struct Hostc31000
{
    std::uint8_t unk00[0x8];
    Subc31000 sub8;
};
static_assert(offsetof(Hostc31000, sub8) == 0x8, "sub offset");

void Calleec9cbf0(Subc31000* a_sub, void* a_arg);

// Forwards an embedded subobject of the second argument along with the fifth argument.
void Functionc31000(void* a_unused0, Hostc31000* a_host, void* a_unused1, void* a_unused2, void* a_arg);
