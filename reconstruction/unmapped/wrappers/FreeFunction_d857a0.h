// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond857a0, Calleed11e50_d857a0, Hostd857a0, Subobjd857a0, subobj50, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjd857a0
{
    std::uint8_t unk00;
};

struct Hostd857a0
{
    std::uint8_t unk00[0x50];
    Subobjd857a0 subobj50;
};
static_assert(offsetof(Hostd857a0, subobj50) == 0x50, "subobject offset");

void Calleed11e50_d857a0(Subobjd857a0* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xda0360, 0xdb32b0, 0xdb60c0, 0xdd6ed0.
void Functiond857a0(Hostd857a0* a_host);
