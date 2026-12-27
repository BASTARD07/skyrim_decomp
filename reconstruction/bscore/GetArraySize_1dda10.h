// Source exposure: mixed (sibling decompilation code; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:79 (CC0-1.0; GetArraySize)
// Adapted bodies: GetArraySize is treated as adapted; the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0) has a body of the same shape.
// GetArraySize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the size is a parameter of its own here
// a_array, a_size: GUESS(low)
#pragma once

#include <cstdint>

// The number of entries of an array held through a pointer; no array counts as an empty one. The count is passed on its
// own, so that the helper serves every kind of array. guess: a general helper, which callers that hold the array
// through a pointer use too.
template <class T>
inline std::uint32_t GetArraySize(const T* a_array, const std::uint32_t& a_size)
{
    return a_array ? a_size : 0;
}
