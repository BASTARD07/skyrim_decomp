// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond72930, Hostd72930, Paird72930, pair38, first, second, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Paird72930
{
    std::uint64_t first;
    std::uint64_t second;
};
static_assert(sizeof(Paird72930) == 0x10, "pair size");

struct Hostd72930
{
    std::uint8_t unk00[0x38];
    Paird72930 pair38;
};
static_assert(offsetof(Hostd72930, pair38) == 0x38, "pair offset");

// Copies a two-qword member from the host object into the output pair and returns it.
Paird72930* Functiond72930(const Hostd72930* a_host, Paird72930* a_out);
