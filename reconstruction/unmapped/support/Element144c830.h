// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from the pinned image listing, declared as in unmapped/support/Element1404af0; it logs the same warning as the matched 0x1404af0, so it takes the same class template, with room for three items.
// SPDX-License-Identifier: CC0-1.0
// Element144c830: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: none. The template bodies come from the included headers FixedVector_1404890.h and GrowthAllocator.h.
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

    GrowingText<64, 2> text00;  // 00
};
static_assert(sizeof(Element144c830) == 0x60, "Element144c830 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element144c830, GrowthAllocator<Element144c830>>::_Xlength();  // callee at 0x1274160

template <>
void std::vector<Element144c830, GrowthAllocator<Element144c830>>::_Reallocate_exactly(const std::size_t);  // callee at 0x144c510

template <>
void bnet::impl::FixedVector<Element144c830, 3, 1, 1, GrowthAllocator<Element144c830>>::destroyLocal();  // callee at 0x144b070

template <>
template <>
Element144c830* std::vector<Element144c830, GrowthAllocator<Element144c830>>::_Emplace_reallocate<Element144c830>(Element144c830* const, Element144c830&&);  // callee at 0x144a620

template <>
template <>
Element144c830* std::vector<Element144c830, GrowthAllocator<Element144c830>>::_Emplace_reallocate<>(Element144c830* const);  // callee at 0x144a020
