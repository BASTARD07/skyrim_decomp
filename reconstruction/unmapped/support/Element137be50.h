// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element137be50: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of a growing vector. Its contents are not known.
// Possibly the same item type as Element140f700: both vectors call the same library functions. This is not proven, so the two stay apart.
struct Element137be50
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element137be50(Element137be50&& a_other) noexcept;  // callee at 0x137c780
    ~Element137be50();  // declared only

    std::uint8_t unk00[0x18c0];  // 00
};
static_assert(sizeof(Element137be50) == 0x18c0, "Element137be50 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element137be50, GrowthAllocator<Element137be50>>::_Xlength();  // callee at 0x137e9a0

template <>
void std::vector<Element137be50, GrowthAllocator<Element137be50>>::_Change_array(Element137be50* const, const std::size_t, const std::size_t);  // callee at 0x137e690
