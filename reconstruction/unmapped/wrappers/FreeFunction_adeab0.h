// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionadeab0, Calleeaa77c0_adeab0, Hostadeab0, Subobjadeab0, subobj58, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjadeab0
{
    std::uint8_t unk00;
};

struct Hostadeab0
{
    std::uint8_t unk00[0x58];
    Subobjadeab0 subobj58;
};
static_assert(offsetof(Hostadeab0, subobj58) == 0x58, "subobject offset");

void Calleeaa77c0_adeab0(Subobjadeab0* a_subobj);

// Forwards the embedded subobject to the engine callee when the host pointer is non-null. Shares the same callee and offset as 0xadd2b0.
void Functionadeab0(Hostadeab0* a_host);
