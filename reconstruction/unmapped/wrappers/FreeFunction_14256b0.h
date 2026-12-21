// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function14256b0, Callee12ed610_14256b0, Host14256b0, Subobj14256b0, subobj320, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobj14256b0
{
    std::uint8_t unk00;
};

struct Host14256b0
{
    std::uint8_t unk00[0x320];
    Subobj14256b0 subobj320;
};
static_assert(offsetof(Host14256b0, subobj320) == 0x320, "subobject offset");

void Callee12ed610_14256b0(Subobj14256b0* a_subobj);

// Forwards the embedded subobject member to its engine callee.
void Function14256b0(Host14256b0* a_host);
