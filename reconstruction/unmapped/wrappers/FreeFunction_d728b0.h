// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond728b0, Hostd728b0, Paird728b0, pair20, first, second, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Paird728b0
{
    std::uint64_t first;
    std::uint64_t second;
};
static_assert(sizeof(Paird728b0) == 0x10, "pair size");

struct Hostd728b0
{
    std::uint8_t unk00[0x20];
    Paird728b0 pair20;
};
static_assert(offsetof(Hostd728b0, pair20) == 0x20, "pair offset");

// Copies a two-qword member from the host object into the output pair and returns it.
Paird728b0* Functiond728b0(const Hostd728b0* a_host, Paird728b0* a_out);
