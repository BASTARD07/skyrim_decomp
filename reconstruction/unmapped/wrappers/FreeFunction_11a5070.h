// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11a5070, Callee11a4f30_11a5070, Host11a5070, Subobj11a5070, subobj88, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobj11a5070
{
    std::uint8_t unk00;
};

struct Host11a5070
{
    std::uint8_t unk00[0x88];
    Subobj11a5070 subobj88;
};
static_assert(offsetof(Host11a5070, subobj88) == 0x88, "subobject offset");

void Callee11a4f30_11a5070(Subobj11a5070* a_subobj);

// Forwards the embedded subobject member to its engine callee.
void Function11a5070(Host11a5070* a_host);
