// Source exposure: mixed (the pinned image listing; unmapped/support/Item13f9120.h and unmapped/support/HookAllocator139b460.h, labelled there).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h; the item is Item13f9120 of Item13f9120.h.
// SPDX-License-Identifier: CC0-1.0
// Item13f9120: GUESS(low) STANDIN; from Item13f9120.h, labelled there
// HookAllocator139b460, HookedVector139b460: from unmapped/support/HookAllocator139b460.h, labelled there
// std::allocator, std::allocator::construct: the standard library's own names; that 0x13f9120 is this member is a guess, from the first argument it is given and does not read
// noexcept: 0x13f9120 only gives the members of a new item their first values, which cannot fail
#pragma once

#include <memory>

#include "HookAllocator139b460.h"
#include "Item13f9120.h"

// noinline: the game has this member of the standard library out of line at 0x13f9120, and _Emplace_reallocate calls it there.
// noexcept: it only gives the members of a new item their first values (lists, texts and numbers that start empty), which cannot
// fail, as in std/Element13f6940.h; the exception data of the compared function has no state around this call, as in
// std/HookAllocator_12bba10.h.
template <>
template <>
void std::allocator<Item13f9120>::construct<Item13f9120>(Item13f9120*) noexcept;

// noinline: the game has this member of the standard library out of line at 0x14021e0, and _Emplace_reallocate calls it there.
template <>
void std::vector<Item13f9120, HookAllocator139b460<Item13f9120>>::_Change_array(Item13f9120* const, const std::size_t, const std::size_t);  // callee at 0x14021e0
