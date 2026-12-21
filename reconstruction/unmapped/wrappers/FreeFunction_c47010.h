// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc47010, Calleeaa77c0_c47010, Hostc47010, Subobjc47010, subobj8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjc47010
{
    std::uint8_t unk00;
};

struct Hostc47010
{
    std::uint8_t unk00[0x8];
    Subobjc47010 subobj8;
};
static_assert(offsetof(Hostc47010, subobj8) == 0x8, "subobject offset");

void Calleeaa77c0_c47010(Subobjc47010* a_subobj);

// Forwards the embedded subobject to the engine callee when the host pointer is non-null. Shares the same callee and offset as 0xb3d330, 0xbfad30, 0xc47210.
void Functionc47010(Hostc47010* a_host);
