// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc350c0, Hostc350c0, Subc350c0, sub8, value, Calleec9cf10, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subc350c0
{
    std::uint8_t value;
};

struct Hostc350c0
{
    std::uint8_t unk00[0x8];
    Subc350c0 sub8;
};
static_assert(offsetof(Hostc350c0, sub8) == 0x8, "subobject offset");

void Calleec9cf10(Subc350c0* a_sub, float a_f0, float a_f1, void* a_arg);

// Forwards an embedded subobject, two floats, and a trailing pointer to the callee.
void Functionc350c0(void* a_unused, Hostc350c0* a_host, float a_f0, float a_f1, void* a_arg);
