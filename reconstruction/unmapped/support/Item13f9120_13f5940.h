// Source exposure: mixed (the pinned image listing; unmapped/support/Item13f9120.h and unmapped/support/HookAllocator139b460.h, labelled there).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h; the item is Item13f9120 of Item13f9120.h; std::allocator::construct repeats the one step of the standard library's member.
// SPDX-License-Identifier: CC0-1.0
// Item13f9120: GUESS(low) STANDIN; from Item13f9120.h, labelled there
// item: GUESS(low)
// HookAllocator139b460, HookedVector139b460: from unmapped/support/HookAllocator139b460.h, labelled there
// std::allocator, std::allocator::construct: the standard library's own names; that 0x13f9120 is this member is a guess, from the first argument it is given and does not read
#pragma once

#include <memory>
#include <new>

#include "HookAllocator139b460.h"
#include "Item13f9120.h"

// Makes an empty item in the memory given, as the standard library's own member does.
template <>
template <>
// noinline: own body at its own RVA 0x13f9120 (a function of its own in the project's list, compared on main in Item13f9120.cpp with its own address line), taken by guess to be this member; _Emplace_reallocate calls it.
__declspec(noinline) void std::allocator<Item13f9120>::construct<Item13f9120>(Item13f9120* item)
{
    ::new (static_cast<void*>(item)) Item13f9120();
}

// noinline: own body at its own RVA 0x14021e0 (a function of its own in the project's list); _Emplace_reallocate calls it there.
template <>
void std::vector<Item13f9120, HookAllocator139b460<Item13f9120>>::_Change_array(Item13f9120* const, const std::size_t, const std::size_t);  // callee at 0x14021e0
