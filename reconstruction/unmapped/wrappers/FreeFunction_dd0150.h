// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondd0150, Calleed11e50_dd0150, Hostdd0150, Subobjdd0150, subobj70, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdd0150
{
    std::uint8_t unk00;
};

struct Hostdd0150
{
    std::uint8_t unk00[0x70];
    Subobjdd0150 subobj70;
};
static_assert(offsetof(Hostdd0150, subobj70) == 0x70, "subobject offset");

void Calleed11e50_dd0150(Subobjdd0150* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xdaa930.
void Functiondd0150(Hostdd0150* a_host);
