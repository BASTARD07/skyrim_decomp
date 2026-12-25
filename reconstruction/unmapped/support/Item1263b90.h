// Source exposure: mixed (this project's unit for 0x1263d20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item1263b90: GUESS(low) STANDIN
// a_other, unk00, _Buy, _Destroy_range, _Ucopy, _Copy_unchecked, _Assign_range, forward_iterator_tag: GUESS(low)
#pragma once

#include "unmapped/support/HookedVectorAllocator_1263b90.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// guess: a text with room for 64 characters.
class Item1263b90
{
public:
    Item1263b90(const Item1263b90& a_other);
    ~Item1263b90();

    Item1263b90& operator=(const Item1263b90& a_other);

    std::uint64_t unk00[12];  // 00
};

template <>
bool HookedVector<Item1263b90>::_Buy(const std::size_t);  // callee at 0x1273450
template <>
void std::_Destroy_range<HookedVectorAllocator<Item1263b90>>(Item1263b90*, Item1263b90*, HookedVectorAllocator<Item1263b90>&);  // callee at 0x1264ee0
template <>
template <>
Item1263b90* HookedVector<Item1263b90>::_Ucopy<const Item1263b90*>(const Item1263b90*, const Item1263b90*, Item1263b90*);  // callee at 0x1268810
template <>
Item1263b90* std::_Copy_unchecked<const Item1263b90*, Item1263b90*>(const Item1263b90*, const Item1263b90*, Item1263b90*);  // callee at 0x12648f0
