// Source exposure: mixed (the pinned image listing; the accepted headers bscore/FreeFunction_14952c0.h, whose layout of a script state is labelled there, and Sorter14961d0.h).
// Code origin: adapted from the accepted unit of 0x1495ca0 (unmapped/support/FreeFunction_1495ca0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Item14961d0::state, ExchangeStates14961d0, a_first, a_second: GUESS(low)
// NamedStateInfo14952c0, SwapNamedEntries14952c0: from bscore/FreeFunction_14952c0.h, labelled there
// Sorter14961d0, Item14961d0, SortRange_1495940: from Sorter14961d0.h, labelled there
// a_items, a_count, kept, left, right, leftCount, middle, middleIndex, pivot, rest, a_lhs, a_rhs: GUESS(low)
// data, entry, name: from bscore/FreeFunction_14952c0.h, labelled there; _stricmp: the C runtime's name
#pragma once

#include "../../bscore/FreeFunction_14952c0.h"
#include "Sorter14961d0.h"

// An item: a script state, ordered by its name.
struct Item14961d0
{
    NamedStateInfo14952c0 state;  // 00
};
static_assert(sizeof(Item14961d0) == 0x10, "Item14961d0 size");

// noinline: the target calls this instance out of line
template <>
void SwapNamedEntries14952c0<NamedStateInfo14952c0>(NamedStateInfo14952c0& a_first, NamedStateInfo14952c0& a_second);  // callee at 0x14952c0

// Exchanges two states through a copy of the second one: the body of SwapNamedEntries14952c0, which the game has expanded inside
// the partition loop while its other exchanges are calls.
inline void ExchangeStates14961d0(NamedStateInfo14952c0& a_first, NamedStateInfo14952c0& a_second)
{
    NamedStateInfo14952c0 kept(a_second);
    a_second = a_first;
    a_first = kept;
}

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);  // external: 0x17c91e8
