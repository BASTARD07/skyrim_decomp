// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond72970, Hostd72970, Paird72970, pair28, first, second, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Paird72970
{
    std::uint64_t first;
    std::uint64_t second;
};
static_assert(sizeof(Paird72970) == 0x10, "pair size");

struct Hostd72970
{
    std::uint8_t unk00[0x28];
    Paird72970 pair28;
};
static_assert(offsetof(Hostd72970, pair28) == 0x28, "pair offset");

// Copies a two-qword member from the host object into the output pair and returns it.
Paird72970* Functiond72970(const Hostd72970* a_host, Paird72970* a_out);
