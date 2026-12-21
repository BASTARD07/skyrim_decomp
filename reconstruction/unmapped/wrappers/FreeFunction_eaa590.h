// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functioneaa590, Hosteaa590, field2c, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosteaa590
{
    std::uint8_t unk00[0x2c];
    std::uint32_t field2c;
};
static_assert(offsetof(Hosteaa590, field2c) == 0x2c, "field offset");

// Stores a constant status code into the host object and returns false.
bool Functioneaa590(Hosteaa590* a_host);
