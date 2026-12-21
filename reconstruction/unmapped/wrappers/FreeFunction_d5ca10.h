// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond5ca10, Calleed11e50_d5ca10, Hostd5ca10, Subobjd5ca10, subobj58, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjd5ca10
{
    std::uint8_t unk00;
};

struct Hostd5ca10
{
    std::uint8_t unk00[0x58];
    Subobjd5ca10 subobj58;
};
static_assert(offsetof(Hostd5ca10, subobj58) == 0x58, "subobject offset");

void Calleed11e50_d5ca10(Subobjd5ca10* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd878f0, 0xd8ef70, 0xdac780, 0xdb4c90, 0xdcd220.
void Functiond5ca10(Hostd5ca10* a_host);
