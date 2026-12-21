// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionddd9d0, Calleed11e50_ddd9d0, Hostddd9d0, Subobjddd9d0, subobje8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjddd9d0
{
    std::uint8_t unk00;
};

struct Hostddd9d0
{
    std::uint8_t unk00[0xe8];
    Subobjddd9d0 subobje8;
};
static_assert(offsetof(Hostddd9d0, subobje8) == 0xe8, "subobject offset");

void Calleed11e50_ddd9d0(Subobjddd9d0* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xdde9e0, 0xde0830, 0xde21f0, 0xde3510, 0xde54f0.
void Functionddd9d0(Hostddd9d0* a_host);
