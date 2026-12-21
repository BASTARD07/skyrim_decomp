// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function14258c0, Callee12ed7e0_14258c0, Host14258c0, Subobj14258c0, subobj320, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobj14258c0
{
    std::uint8_t unk00;
};

struct Host14258c0
{
    std::uint8_t unk00[0x320];
    Subobj14258c0 subobj320;
};
static_assert(offsetof(Host14258c0, subobj320) == 0x320, "subobject offset");

void Callee12ed7e0_14258c0(Subobj14258c0* a_subobj);

// Forwards the embedded subobject member to its engine callee.
void Function14258c0(Host14258c0* a_host);
