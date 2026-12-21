// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondb60c0, Calleed11e50_db60c0, Hostdb60c0, Subobjdb60c0, subobj50, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdb60c0
{
    std::uint8_t unk00;
};

struct Hostdb60c0
{
    std::uint8_t unk00[0x50];
    Subobjdb60c0 subobj50;
};
static_assert(offsetof(Hostdb60c0, subobj50) == 0x50, "subobject offset");

void Calleed11e50_db60c0(Subobjdb60c0* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd857a0, 0xda0360, 0xdb32b0, 0xdd6ed0.
void Functiondb60c0(Hostdb60c0* a_host);
