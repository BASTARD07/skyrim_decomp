// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondb6390, Hostdb6390, Outdb6390, val68, tag00, unk01, val08, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Outdb6390
{
    std::uint8_t tag00;
    std::uint8_t unk01[0x7];
    std::uint8_t val08;
};
static_assert(offsetof(Outdb6390, val08) == 0x8, "val offset");

struct Hostdb6390
{
    std::uint8_t unk00[0x68];
    std::uint8_t val68;
};
static_assert(offsetof(Hostdb6390, val68) == 0x68, "val offset");

// Copies a byte field into the output object with tag 2 and returns the output pointer.
Outdb6390* Functiondb6390(const Hostdb6390* a_host, Outdb6390* a_out);
