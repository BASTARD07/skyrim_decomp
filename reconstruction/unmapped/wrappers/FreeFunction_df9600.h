// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondf9600, Hostdf9600, field30, target38, unk00, Calleed81a30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostdf9600
{
    std::uint8_t unk00[0x30];
    void* field30;
    void* target38;
};
static_assert(offsetof(Hostdf9600, field30) == 0x30, "field offset");
static_assert(offsetof(Hostdf9600, target38) == 0x38, "target offset");

void Calleed81a30(void* a_target, Hostdf9600* a_host, void* a_field);

// Forwards two host pointer fields and the host pointer itself to the callee.
void Functiondf9600(Hostdf9600* a_host);
