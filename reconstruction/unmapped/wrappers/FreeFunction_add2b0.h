// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionadd2b0, Calleeaa77c0_add2b0, Hostadd2b0, Subobjadd2b0, subobj58, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjadd2b0
{
    std::uint8_t unk00;
};

struct Hostadd2b0
{
    std::uint8_t unk00[0x58];
    Subobjadd2b0 subobj58;
};
static_assert(offsetof(Hostadd2b0, subobj58) == 0x58, "subobject offset");

void Calleeaa77c0_add2b0(Subobjadd2b0* a_subobj);

// Forwards the embedded subobject to the engine callee when the host pointer is non-null. Shares the same callee and offset as 0xadeab0.
void Functionadd2b0(Hostadd2b0* a_host);
