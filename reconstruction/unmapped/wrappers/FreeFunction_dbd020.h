// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondbd020, Calleed11e50_dbd020, Hostdbd020, Subobjdbd020, subobj78, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdbd020
{
    std::uint8_t unk00;
};

struct Hostdbd020
{
    std::uint8_t unk00[0x78];
    Subobjdbd020 subobj78;
};
static_assert(offsetof(Hostdbd020, subobj78) == 0x78, "subobject offset");

void Calleed11e50_dbd020(Subobjdbd020* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xd6b400.
void Functiondbd020(Hostdbd020* a_host);
