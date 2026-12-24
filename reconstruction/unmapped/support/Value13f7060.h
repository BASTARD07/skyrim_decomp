// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Value13f7060: GUESS(low) STANDIN; only what the listed functions show of an item is known
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of the vector: a value of 4 bytes. What it means is not known.
enum class Value13f7060 : std::uint32_t
{
};
static_assert(sizeof(Value13f7060) == 0x4, "Value13f7060 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Value13f7060, GrowthAllocator<Value13f7060>>::_Xlength();  // callee at 0x1274320

template <>
void std::vector<Value13f7060, GrowthAllocator<Value13f7060>>::_Change_array(Value13f7060* const, const std::size_t, const std::size_t);  // callee at 0x14027d0
