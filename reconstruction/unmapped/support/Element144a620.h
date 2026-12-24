// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element144a620: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00, a_other: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowingText.h"

// An item that is one text. Its move is a function of its own.
struct Element144a620
{
    // Nothing is set besides what the text's own constructor sets.
    Element144a620() {}
    // Open: the range copy at 0x1263b90 makes copies of items, but no copy is declared here. With one, growth of the vector would copy
    // the items, because this move may throw; with a noexcept move the code at 0x144a620 differs. The image moves them.
    Element144a620(Element144a620&& a_other);  // callee at 0x13f2320
    ~Element144a620();  // declared only

    GrowingText<64> text00;  // 00
};
static_assert(sizeof(Element144a620) == 0x60, "Element144a620 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element144a620, GrowthAllocator<Element144a620>>::_Xlength();  // callee at 0x1274160

template <>
void std::_Destroy_range(Element144a620*, Element144a620*, GrowthAllocator<Element144a620>&);  // callee at 0x1264ee0

template <>
Element144a620* std::_Uninitialized_move(Element144a620* const, Element144a620* const, Element144a620*, GrowthAllocator<Element144a620>&);  // callee at 0x144a9d0

template <>
void std::vector<Element144a620, GrowthAllocator<Element144a620>>::_Reallocate_exactly(const std::size_t);  // callee at 0x144c510

template <>
void bnet::impl::FixedVector<Element144a620, 3, 1, 1, GrowthAllocator<Element144a620>>::destroyLocal();  // callee at 0x144b070

template <>
template <>
Element144a620* std::vector<Element144a620, GrowthAllocator<Element144a620>>::_Emplace_reallocate<>(Element144a620* const);  // callee at 0x144a020
