// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond6b400, Calleed11e50_d6b400, Hostd6b400, Subobjd6b400, subobj78, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjd6b400
{
    std::uint8_t unk00;
};

struct Hostd6b400
{
    std::uint8_t unk00[0x78];
    Subobjd6b400 subobj78;
};
static_assert(offsetof(Hostd6b400, subobj78) == 0x78, "subobject offset");

void Calleed11e50_d6b400(Subobjd6b400* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xdbd020.
void Functiond6b400(Hostd6b400* a_host);
