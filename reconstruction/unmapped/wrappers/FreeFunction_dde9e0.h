// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondde9e0, Calleed11e50_dde9e0, Hostdde9e0, Subobjdde9e0, subobje8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdde9e0
{
    std::uint8_t unk00;
};

struct Hostdde9e0
{
    std::uint8_t unk00[0xe8];
    Subobjdde9e0 subobje8;
};
static_assert(offsetof(Hostdde9e0, subobje8) == 0xe8, "subobject offset");

void Calleed11e50_dde9e0(Subobjdde9e0* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xddd9d0, 0xde0830, 0xde21f0, 0xde3510, 0xde54f0.
void Functiondde9e0(Hostdde9e0* a_host);
