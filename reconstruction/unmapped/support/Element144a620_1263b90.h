// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element144a620: GUESS(low) STANDIN; declared in Element144a620.h
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "Element144a620.h"

// Kept apart from Element144a620.cpp, whose functions do not need the declarations below. The original grouping is not known.

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
bool std::vector<Element144a620, GrowthAllocator<Element144a620>>::_Buy(const std::size_t);  // callee at 0x1273450

template <>
template <>
Element144a620* std::vector<Element144a620, GrowthAllocator<Element144a620>>::_Ucopy<const Element144a620*>(const Element144a620*, const Element144a620*, Element144a620*);  // callee at 0x1268810

template <>
Element144a620* std::_Copy_unchecked<const Element144a620*, Element144a620*>(const Element144a620*, const Element144a620*, Element144a620*);  // callee at 0x12648f0
