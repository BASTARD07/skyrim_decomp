// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target112d3c0, Owner112d3c0, Pair112d3c0: from unmapped/support/FreeFunction_112d3c0.h, labelled there
// Owner112d3f0, Range112d3f0, Pair112d3f0, Result112d3f0, Function112d3f0, base, low, high, ranges, shift, origin, found, steps, offsets, a_self, a_owner, a_pair, a_result: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_112d3c0.h"

// The grid the positions are given in: a scale and an origin.
struct Owner112d3f0 : public Owner112d3c0
{
    std::int32_t base[3];  // 28
};
static_assert(offsetof(Owner112d3f0, base) == 0x28, "Owner112d3f0::base offset");

// Where something begins and ends along one axis.
struct Range112d3f0
{
    std::int32_t low;   // 00
    std::int32_t high;  // 04
};

// A box, and the finer grid that is chosen for it.
struct Pair112d3f0 : public Pair112d3c0
{
    Range112d3f0 ranges[3];  // 0C
    std::int32_t shift;      // 24
    std::int32_t origin[3];  // 28
};
static_assert(offsetof(Pair112d3f0, ranges) == 0x0C, "Pair112d3f0::ranges offset");
static_assert(offsetof(Pair112d3f0, shift) == 0x24, "Pair112d3f0::shift offset");

// How much finer the grid became, and how far its origin moved along each axis.
struct Result112d3f0
{
    bool         found;       // 00
    std::int32_t steps;       // 04
    std::int32_t offsets[3];  // 08
};

void Function112d3f0(Target112d3c0* a_self, Owner112d3f0* a_owner, Pair112d3f0* a_pair, Result112d3f0* a_result);  // compared: 0x112d3f0
