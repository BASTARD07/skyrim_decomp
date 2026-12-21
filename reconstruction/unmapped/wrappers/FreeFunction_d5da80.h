// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond5da80, Calleed3b2e0_d5da80, Hostd5da80, Subobjd5da80, subobj128, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjd5da80
{
    std::uint8_t unk00;
};

struct Hostd5da80
{
    std::uint8_t unk00[0x128];
    Subobjd5da80 subobj128;
};
static_assert(offsetof(Hostd5da80, subobj128) == 0x128, "subobject offset");

void Calleed3b2e0_d5da80(Subobjd5da80* a_subobj);

// Forwards the embedded subobject member to its engine callee.
void Functiond5da80(Hostd5da80* a_host);
