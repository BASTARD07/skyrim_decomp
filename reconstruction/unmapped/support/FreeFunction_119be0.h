// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the compiler's standard library template.
// StringVec_119be0, Function119be0: GUESS(low)
#pragma once

#include <cstddef>
#include <new>
#include <string>
#include <vector>

template <>
void* std::_Allocate<16, std::_Default_allocate_traits, false>(std::size_t a_bytes);  // callee: 0x10ec50

using StringVec_119be0 = std::vector<std::string>;

// Placement copy-constructs a StringVec_119be0 into a_dst from a_src.
inline StringVec_119be0* Function119be0(void* a_dst, const StringVec_119be0& a_src);

inline StringVec_119be0* Function119be0(void* a_dst, const StringVec_119be0& a_src)
{
    return ::new (a_dst) StringVec_119be0(a_src);
}
