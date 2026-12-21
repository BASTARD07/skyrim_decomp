// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondac780, Calleed11e50_dac780, Hostdac780, Subobjdac780, subobj58, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdac780
{
    std::uint8_t unk00;
};

struct Hostdac780
{
    std::uint8_t unk00[0x58];
    Subobjdac780 subobj58;
};
static_assert(offsetof(Hostdac780, subobj58) == 0x58, "subobject offset");

void Calleed11e50_dac780(Subobjdac780* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd5ca10, 0xd878f0, 0xd8ef70, 0xdb4c90, 0xdcd220.
void Functiondac780(Hostdac780* a_host);
