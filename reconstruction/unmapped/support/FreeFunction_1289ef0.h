// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the compiler's standard vector template.
// SPDX-License-Identifier: CC0-1.0
// Elem1289ef0, ConstructElem1289ef0, unk00, a_dst, a_src: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Elem1289ef0;

// Copies one element into uninitialized storage.
void ConstructElem1289ef0(Elem1289ef0* a_dst, const Elem1289ef0* a_src);

// Element of the vector; only its size and non-trivial copy/destruction are known.
struct Elem1289ef0
{
    Elem1289ef0(const Elem1289ef0& a_src) { ConstructElem1289ef0(this, &a_src); }
    ~Elem1289ef0();

    std::uint64_t unk00[8];  // 00
};
static_assert(sizeof(Elem1289ef0) == 0x40, "Elem1289ef0 size");

extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);
extern template void std::vector<Elem1289ef0>::_Change_array(Elem1289ef0* const, const std::size_t, const std::size_t);
