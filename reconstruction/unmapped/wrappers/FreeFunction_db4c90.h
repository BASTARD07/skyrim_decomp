// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondb4c90, Calleed11e50_db4c90, Hostdb4c90, Subobjdb4c90, subobj58, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdb4c90
{
    std::uint8_t unk00;
};

struct Hostdb4c90
{
    std::uint8_t unk00[0x58];
    Subobjdb4c90 subobj58;
};
static_assert(offsetof(Hostdb4c90, subobj58) == 0x58, "subobject offset");

void Calleed11e50_db4c90(Subobjdb4c90* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd5ca10, 0xd878f0, 0xd8ef70, 0xdac780, 0xdcd220.
void Functiondb4c90(Hostdb4c90* a_host);
