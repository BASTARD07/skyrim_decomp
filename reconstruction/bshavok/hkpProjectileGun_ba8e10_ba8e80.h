// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// removeDestroyedProjectiles: GUESS(low); declared in the included header
// RemoveAt_ba8e80, a_array, a_index, to, from, i: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Declares hkpProjectileGun_ba8e10::removeDestroyedProjectiles, compared: 0xba8e80
#include "hkpProjectileGun_ba8e10.h"

// Takes one element out of an array; the last element fills the gap. It is copied as a run of 64-bit words, whatever its type.
template <class T>
inline void RemoveAt_ba8e80(hkArray<T>& a_array, std::int32_t a_index)
{
    static_assert(sizeof(T) % sizeof(std::uint64_t) == 0, "the element is made of whole words");
    --a_array._size;
    if (a_array._size != a_index) {
        const std::uint64_t* from = reinterpret_cast<const std::uint64_t*>(&a_array._data[a_array._size]);
        std::uint64_t*       to = reinterpret_cast<std::uint64_t*>(&a_array._data[a_index]);
        for (std::size_t i = 0; i < sizeof(T) / sizeof(std::uint64_t); ++i) {
            to[i] = from[i];
        }
    }
}
