// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond72950, Hostd72950, Paird72950, pair18, first, second, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Paird72950
{
    std::uint64_t first;
    std::uint64_t second;
};
static_assert(sizeof(Paird72950) == 0x10, "pair size");

struct Hostd72950
{
    std::uint8_t unk00[0x18];
    Paird72950 pair18;
};
static_assert(offsetof(Hostd72950, pair18) == 0x18, "pair offset");

// Copies a two-qword member from the host object into the output pair and returns it.
Paird72950* Functiond72950(const Hostd72950* a_host, Paird72950* a_out);
