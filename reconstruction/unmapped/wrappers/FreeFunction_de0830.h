// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionde0830, Calleed11e50_de0830, Hostde0830, Subobjde0830, subobje8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjde0830
{
    std::uint8_t unk00;
};

struct Hostde0830
{
    std::uint8_t unk00[0xe8];
    Subobjde0830 subobje8;
};
static_assert(offsetof(Hostde0830, subobje8) == 0xe8, "subobject offset");

void Calleed11e50_de0830(Subobjde0830* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xddd9d0, 0xdde9e0, 0xde21f0, 0xde3510, 0xde54f0.
void Functionde0830(Hostde0830* a_host);
