// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h.
// SPDX-License-Identifier: CC0-1.0
// Item1451560, unk000: GUESS(low) STANDIN; only the size of the item and its move are known
// a_other: GUESS(low)
// HookedVector139b460: from unmapped/support/HookAllocator139b460.h, labelled there
// noexcept: the unwind data of 0x1451560 never enters the try block around the moves of the items, so 0x144fbd0 cannot throw
#pragma once

#include <cstddef>
#include <cstdint>

#include "HookAllocator139b460.h"

// One item of the vector. The merged Element1456a60 (unmapped/buffers/InlineVector1456a60.h) and Item1452890 (TextRecord1452890.h)
// have the same move at 0x144fbd0, declared there as one that may throw; this function needs it as one that cannot.
struct Item1451560
{
    Item1451560(Item1451560&& a_other) noexcept;  // callee at 0x144fbd0, declared only
    ~Item1451560();                               // declared only

    std::uint64_t unk000[0x120];  // 000
};
static_assert(sizeof(Item1451560) == 0x900, "Item1451560 size");

// noinline: the game has this member of the standard library out of line at 0x14556a0, and _Emplace_reallocate calls it there.
template <>
void std::vector<Item1451560, HookAllocator139b460<Item1451560>>::_Change_array(Item1451560* const, const std::size_t, const std::size_t);  // callee at 0x14556a0

// noinline: the game has this member of the standard library out of line at 0x1451e10, and _Emplace_reallocate calls it there.
// noexcept: the unwind data of 0x1451560 never enters the try block around this call.
template <>
Item1451560* std::_Uninitialized_move(Item1451560* const, Item1451560* const, Item1451560*, HookAllocator139b460<Item1451560>&) noexcept;  // callee at 0x1451e10
