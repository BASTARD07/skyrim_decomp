// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Value1412a60: GUESS(low) STANDIN; only what the listed functions show of an item is known
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// An item of the vector: a value of 4 bytes. What it means is not known. That it is an enumeration is a guess. It has a type of its own because
// the image has a separate _Xlength with the same steps for each of the vectors at 0x1412a60, 0x13f7060 and 0x1318ca0, so they do not hold one type.
enum class Value1412a60 : std::uint32_t
{
};
static_assert(sizeof(Value1412a60) == 0x4, "Value1412a60 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Value1412a60, GrowthAllocator<Value1412a60>>::_Xlength();  // callee at 0x1412220

template <>
void std::vector<Value1412a60, GrowthAllocator<Value1412a60>>::_Reallocate_exactly(const std::size_t);  // callee at 0x14120f0

template <>
template <>
Value1412a60* std::vector<Value1412a60, GrowthAllocator<Value1412a60>>::_Emplace_reallocate<Value1412a60>(Value1412a60* const, Value1412a60&&);  // callee at 0x1410180

template <>
template <>
Value1412a60* std::vector<Value1412a60, GrowthAllocator<Value1412a60>>::_Emplace_reallocate<const Value1412a60&>(Value1412a60* const, const Value1412a60&);  // callee at 0x1410180
