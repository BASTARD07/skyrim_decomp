// Source exposure: mixed (this project's unit for 0x951920; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Itemed9ff0, Arrayed9ff0: GUESS(low) STANDIN
// unk00, rank, data, unk08, size, Swaped9ff0, a_lhs, a_rhs, tmp, Functioned9ff0, a_arr, a_cmp, a_lo, a_hi, i, j, pivot, Compareed9ff0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Itemed9ff0
{
    std::uint64_t unk00[8];  // 00
    std::uint32_t rank;      // 40
};

struct Arrayed9ff0
{
    Itemed9ff0**  data;        // 00
    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t size;        // 10
};

// guess: above zero when the first item has the higher rank, below zero when it has the lower one.
inline int Compareed9ff0(const Itemed9ff0* a_lhs, const Itemed9ff0* a_rhs)
{
    return a_lhs->rank > a_rhs->rank ? 1 : (a_lhs->rank < a_rhs->rank ? -1 : 0);
}

// guess: exchanges two pointers of the array.
inline void Swaped9ff0(Itemed9ff0*& a_lhs, Itemed9ff0*& a_rhs)
{
    Itemed9ff0* const tmp = a_lhs;
    a_lhs = a_rhs;
    a_rhs = tmp;
}

// guess: recursively sorts a_arr->data[a_lo..a_hi] by their rank using quicksort. The comparison a_cmp is handed on, but this copy of the sort has its own comparison built in.
void Functioned9ff0(Arrayed9ff0* a_arr, const void* a_cmp, std::uint32_t a_lo, std::uint32_t a_hi);
