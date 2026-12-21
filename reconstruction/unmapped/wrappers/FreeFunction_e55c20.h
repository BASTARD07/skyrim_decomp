// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione55c20, Calleed11e50_e55c20, Hoste55c20, Subobje55c20, subobj68, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobje55c20
{
    std::uint8_t unk00;
};

struct Hoste55c20
{
    std::uint8_t unk00[0x68];
    Subobje55c20 subobj68;
};
static_assert(offsetof(Hoste55c20, subobj68) == 0x68, "subobject offset");

void Calleed11e50_e55c20(Subobje55c20* a_subobj);

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xda4ef0.
void Functione55c20(Hoste55c20* a_host);
