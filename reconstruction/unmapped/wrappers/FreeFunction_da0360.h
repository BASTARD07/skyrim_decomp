// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionda0360, Calleed11e50_da0360, Hostda0360, Subobjda0360, subobj50, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjda0360
{
    std::uint8_t unk00;
};

struct Hostda0360
{
    std::uint8_t unk00[0x50];
    Subobjda0360 subobj50;
};
static_assert(offsetof(Hostda0360, subobj50) == 0x50, "subobject offset");

void Calleed11e50_da0360(Subobjda0360* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd857a0, 0xdb32b0, 0xdb60c0, 0xdd6ed0.
void Functionda0360(Hostda0360* a_host);
