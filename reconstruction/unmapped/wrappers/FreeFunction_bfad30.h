// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionbfad30, Calleeaa77c0_bfad30, Hostbfad30, Subobjbfad30, subobj8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjbfad30
{
    std::uint8_t unk00;
};

struct Hostbfad30
{
    std::uint8_t unk00[0x8];
    Subobjbfad30 subobj8;
};
static_assert(offsetof(Hostbfad30, subobj8) == 0x8, "subobject offset");

void Calleeaa77c0_bfad30(Subobjbfad30* a_subobj);

// Forwards the embedded subobject to the engine callee when the host pointer is non-null. Shares the same callee and offset as 0xb3d330, 0xc47010, 0xc47210.
void Functionbfad30(Hostbfad30* a_host);
