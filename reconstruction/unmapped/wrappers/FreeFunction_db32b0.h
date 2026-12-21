// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondb32b0, Calleed11e50_db32b0, Hostdb32b0, Subobjdb32b0, subobj50, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdb32b0
{
    std::uint8_t unk00;
};

struct Hostdb32b0
{
    std::uint8_t unk00[0x50];
    Subobjdb32b0 subobj50;
};
static_assert(offsetof(Hostdb32b0, subobj50) == 0x50, "subobject offset");

void Calleed11e50_db32b0(Subobjdb32b0* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd857a0, 0xda0360, 0xdb60c0, 0xdd6ed0.
void Functiondb32b0(Hostdb32b0* a_host);
