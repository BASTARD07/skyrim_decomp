// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb3d330, Calleeaa77c0_b3d330, Hostb3d330, Subobjb3d330, subobj8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjb3d330
{
    std::uint8_t unk00;
};

struct Hostb3d330
{
    std::uint8_t unk00[0x8];
    Subobjb3d330 subobj8;
};
static_assert(offsetof(Hostb3d330, subobj8) == 0x8, "subobject offset");

void Calleeaa77c0_b3d330(Subobjb3d330* a_subobj);

// Forwards the embedded subobject to the engine callee when the host pointer is non-null. Shares the same callee and offset as 0xbfad30, 0xc47010, 0xc47210.
void Functionb3d330(Hostb3d330* a_host);
