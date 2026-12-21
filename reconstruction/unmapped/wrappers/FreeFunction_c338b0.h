// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc338b0, Hostc338b0, Subc338b0, sub8, value, Calleec9cf10, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subc338b0
{
    std::uint8_t value;
};

struct Hostc338b0
{
    std::uint8_t unk00[0x8];
    Subc338b0 sub8;
};
static_assert(offsetof(Hostc338b0, sub8) == 0x8, "subobject offset");

void Calleec9cf10(Subc338b0* a_sub, float a_f0, float a_f1, void* a_arg);

// Forwards an embedded subobject, two floats, and a trailing pointer to the callee.
void Functionc338b0(void* a_unused, Hostc338b0* a_host, float a_f0, float a_f1, void* a_arg);
