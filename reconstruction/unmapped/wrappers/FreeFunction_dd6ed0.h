// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondd6ed0, Calleed11e50_dd6ed0, Hostdd6ed0, Subobjdd6ed0, subobj50, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdd6ed0
{
    std::uint8_t unk00;
};

struct Hostdd6ed0
{
    std::uint8_t unk00[0x50];
    Subobjdd6ed0 subobj50;
};
static_assert(offsetof(Hostdd6ed0, subobj50) == 0x50, "subobject offset");

void Calleed11e50_dd6ed0(Subobjdd6ed0* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd857a0, 0xda0360, 0xdb32b0, 0xdb60c0.
void Functiondd6ed0(Hostdd6ed0* a_host);
