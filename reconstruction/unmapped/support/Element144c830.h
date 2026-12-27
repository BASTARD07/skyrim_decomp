// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; unmapped/support/FixedVector_1404890.h and unmapped/support/GrowingText.h, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element144c830: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00, destroyLocal: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowingText.h"

// An item that is one text.
struct Element144c830
{
    // Nothing is set besides what the text's own constructor sets.
    Element144c830() {}
    // Takes over the text of the other item.
    Element144c830(Element144c830&&);  // callee at 0x13f2320, declared only

    GrowingText<64> text00;  // 00
};
static_assert(sizeof(Element144c830) == 0x60, "Element144c830 size");

// noinline: the game has this member of the standard library out of line at 0x1274160, and emplace_back calls it there.
template <>
void std::vector<Element144c830, GrowthAllocator<Element144c830>>::_Xlength();  // callee at 0x1274160

// noinline: the game has this member of the standard library out of line at 0x144c510, and emplace_back calls it there.
template <>
void std::vector<Element144c830, GrowthAllocator<Element144c830>>::_Reallocate_exactly(const std::size_t);  // callee at 0x144c510

// noinline: the game has this member of FixedVector out of line at 0x144b070, and emplace_back calls it there.
template <>
void bnet::impl::FixedVector<Element144c830, 3, 1, 1, GrowthAllocator<Element144c830>>::destroyLocal();  // callee at 0x144b070

// noinline: the game has this member of the standard library out of line at 0x144a620, and emplace_back calls it there.
template <>
template <>
Element144c830* std::vector<Element144c830, GrowthAllocator<Element144c830>>::_Emplace_reallocate<Element144c830>(Element144c830* const, Element144c830&&);  // callee at 0x144a620

// noinline: the game has this member of the standard library out of line at 0x144a020, and emplace_back calls it there.
template <>
template <>
Element144c830* std::vector<Element144c830, GrowthAllocator<Element144c830>>::_Emplace_reallocate<>(Element144c830* const);  // callee at 0x144a020
