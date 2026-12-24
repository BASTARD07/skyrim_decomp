// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1430750: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00, a_other: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowingText.h"

// An item that is one text. Its move is a function of its own.
// Possibly the same item type as Element1404af0: both vectors call the same library functions. This is not proven, so the two stay apart.
struct Element1430750
{
    // Nothing is set besides what the text's own constructor sets.
    Element1430750() {}
    Element1430750(Element1430750&& a_other);  // declared only

    GrowingText<64> text00;  // 00
};
static_assert(sizeof(Element1430750) == 0x60, "Element1430750 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1430750, GrowthAllocator<Element1430750>>::_Xlength();  // callee at 0x14041a0

template <>
void std::vector<Element1430750, GrowthAllocator<Element1430750>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1402e10

template <>
template <>
Element1430750* std::vector<Element1430750, GrowthAllocator<Element1430750>>::_Emplace_reallocate<Element1430750>(Element1430750* const, Element1430750&&);  // callee at 0x13f7550

template <>
template <>
Element1430750* std::vector<Element1430750, GrowthAllocator<Element1430750>>::_Emplace_reallocate<>(Element1430750* const);  // callee at 0x13f4820

template <>
template <>
void GrowthAllocator<Element1430750>::construct<Element1430750, Element1430750>(Element1430750*, Element1430750&&);  // callee at 0x142e4f0
