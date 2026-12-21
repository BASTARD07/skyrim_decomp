// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond61290, Calleed82a30_d61290, Hostd61290, Subobjd61290, subobj28, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjd61290
{
    std::uint8_t unk00;
};

struct Hostd61290
{
    std::uint8_t unk00[0x28];
    Subobjd61290 subobj28;
};
static_assert(offsetof(Hostd61290, subobj28) == 0x28, "subobject offset");

void Calleed82a30_d61290(Subobjd61290* a_subobj);

// Forwards the embedded subobject member to its engine callee.
void Functiond61290(Hostd61290* a_host);
