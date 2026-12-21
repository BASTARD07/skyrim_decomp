// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionde3510, Calleed11e50_de3510, Hostde3510, Subobjde3510, subobje8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjde3510
{
    std::uint8_t unk00;
};

struct Hostde3510
{
    std::uint8_t unk00[0xe8];
    Subobjde3510 subobje8;
};
static_assert(offsetof(Hostde3510, subobje8) == 0xe8, "subobject offset");

void Calleed11e50_de3510(Subobjde3510* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xddd9d0, 0xdde9e0, 0xde0830, 0xde21f0, 0xde54f0.
void Functionde3510(Hostde3510* a_host);
