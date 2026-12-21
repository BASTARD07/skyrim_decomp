// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione2b610, Hoste2b610, valueb8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste2b610
{
    std::uint8_t unk00[0xb8];
    float valueb8;
};
static_assert(offsetof(Hoste2b610, valueb8) == 0xb8, "field offset");

// Stores the given value into the float field of the host object.
void Functione2b610(Hoste2b610* a_host, float a_value);
