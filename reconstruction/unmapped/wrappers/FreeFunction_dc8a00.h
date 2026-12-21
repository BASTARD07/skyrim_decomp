// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondc8a00, Calleed11e50_dc8a00, Hostdc8a00, Subobjdc8a00, subobjb0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobjdc8a00
{
    std::uint8_t unk00;
};

struct Hostdc8a00
{
    std::uint8_t unk00[0xb0];
    Subobjdc8a00 subobjb0;
};
static_assert(offsetof(Hostdc8a00, subobjb0) == 0xb0, "subobject offset");

void Calleed11e50_dc8a00(Subobjdc8a00* a_subobj);

// Forwards the embedded subobject member to its engine callee.
void Functiondc8a00(Hostdc8a00* a_host);
