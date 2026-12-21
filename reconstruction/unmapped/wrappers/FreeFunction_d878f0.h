// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond878f0, Calleed11e50_d878f0, Hostd878f0, Subobjd878f0, subobj58, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjd878f0
{
    std::uint8_t unk00;
};

struct Hostd878f0
{
    std::uint8_t unk00[0x58];
    Subobjd878f0 subobj58;
};
static_assert(offsetof(Hostd878f0, subobj58) == 0x58, "subobject offset");

void Calleed11e50_d878f0(Subobjd878f0* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd5ca10, 0xd8ef70, 0xdac780, 0xdb4c90, 0xdcd220.
void Functiond878f0(Hostd878f0* a_host);
