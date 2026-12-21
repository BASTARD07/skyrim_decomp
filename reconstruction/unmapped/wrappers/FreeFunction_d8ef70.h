// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond8ef70, Calleed11e50_d8ef70, Hostd8ef70, Subobjd8ef70, subobj58, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjd8ef70
{
    std::uint8_t unk00;
};

struct Hostd8ef70
{
    std::uint8_t unk00[0x58];
    Subobjd8ef70 subobj58;
};
static_assert(offsetof(Hostd8ef70, subobj58) == 0x58, "subobject offset");

void Calleed11e50_d8ef70(Subobjd8ef70* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd5ca10, 0xd878f0, 0xdac780, 0xdb4c90, 0xdcd220.
void Functiond8ef70(Hostd8ef70* a_host);
