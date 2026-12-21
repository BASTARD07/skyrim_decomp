// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondaa930, Calleed11e50_daa930, Hostdaa930, Subobjdaa930, subobj70, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdaa930
{
    std::uint8_t unk00;
};

struct Hostdaa930
{
    std::uint8_t unk00[0x70];
    Subobjdaa930 subobj70;
};
static_assert(offsetof(Hostdaa930, subobj70) == 0x70, "subobject offset");

void Calleed11e50_daa930(Subobjdaa930* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xdd0150.
void Functiondaa930(Hostdaa930* a_host);
