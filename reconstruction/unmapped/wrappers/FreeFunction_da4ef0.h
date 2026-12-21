// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionda4ef0, Calleed11e50_da4ef0, Hostda4ef0, Subobjda4ef0, subobj68, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjda4ef0
{
    std::uint8_t unk00;
};

struct Hostda4ef0
{
    std::uint8_t unk00[0x68];
    Subobjda4ef0 subobj68;
};
static_assert(offsetof(Hostda4ef0, subobj68) == 0x68, "subobject offset");

void Calleed11e50_da4ef0(Subobjda4ef0* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xe55c20.
void Functionda4ef0(Hostda4ef0* a_host);
