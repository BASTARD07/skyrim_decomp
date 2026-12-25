// Source exposure: mixed (this project's unit for 0x1263d20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item1264230, Text1264230: GUESS(low) STANDIN
// a_other, Function126ff30, Obj126ff30, unk00, _Buy, _Ucopy, _Copy_unchecked, _Assign_range, forward_iterator_tag, Room, first, last, blockEnd, length, local, unk48, unk50, unkB0, unkB8: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_126ff30.h"
#include "unmapped/support/HookedVectorAllocator_1263b90.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// guess: a text with room for Room characters in place; a longer one is kept in a block of its own.
template <std::size_t Room>
struct Text1264230
{
    char*       first;        // 00
    char*       last;         // 08
    char*       blockEnd;     // 10
    std::size_t length;       // 18
    char        local[Room];  // 20
};

class Item1264230
{
public:
    Item1264230(const Item1264230& a_other);
    // guess: gives both blocks back through the compared function of FreeFunction_126ff30.h; with 0 it leaves the item's own memory alone.
    ~Item1264230() { Function126ff30(reinterpret_cast<Obj126ff30*>(this), 0); }

    Item1264230& operator=(const Item1264230& a_other);

    Text1264230<0x28> unk00;  // 00
    std::uint64_t     unk48;  // 48
    Text1264230<0x40> unk50;  // 50
    std::uint64_t     unkB0;  // B0
    std::uint8_t      unkB8;  // B8
};

// noinline: the target calls this copy out of line, at 0x1273760.
template <>
bool HookedVector<Item1264230>::_Buy(const std::size_t);
// noinline: the target calls this copy out of line, at 0x1268ca0.
template <>
template <>
Item1264230* HookedVector<Item1264230>::_Ucopy<const Item1264230*>(const Item1264230*, const Item1264230*, Item1264230*);
// noinline: the target calls this copy out of line, at 0x1264d00.
template <>
Item1264230* std::_Copy_unchecked<const Item1264230*, Item1264230*>(const Item1264230*, const Item1264230*, Item1264230*);
