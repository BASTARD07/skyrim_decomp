// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondb5000, Hostdb5000, Outdb5000, val68, tag00, unk01, val08, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Outdb5000
{
    std::uint8_t tag00;
    std::uint8_t unk01[0x7];
    std::uint64_t val08;
};
static_assert(offsetof(Outdb5000, val08) == 0x8, "val08 offset");

struct Hostdb5000
{
    std::uint8_t unk00[0x68];
    std::uint64_t val68;
};
static_assert(offsetof(Hostdb5000, val68) == 0x68, "val68 offset");

// Copies a 64-bit host field into the output object, writes tag 3, and returns the output pointer.
Outdb5000* Functiondb5000(const Hostdb5000* a_host, Outdb5000* a_out);
