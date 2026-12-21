// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondcd220, Calleed11e50_dcd220, Hostdcd220, Subobjdcd220, subobj58, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdcd220
{
    std::uint8_t unk00;
};

struct Hostdcd220
{
    std::uint8_t unk00[0x58];
    Subobjdcd220 subobj58;
};
static_assert(offsetof(Hostdcd220, subobj58) == 0x58, "subobject offset");

void Calleed11e50_dcd220(Subobjdcd220* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd5ca10, 0xd878f0, 0xd8ef70, 0xdac780, 0xdb4c90.
void Functiondcd220(Hostdcd220* a_host);
