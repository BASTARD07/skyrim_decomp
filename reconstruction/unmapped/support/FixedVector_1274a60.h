// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Object1274a60: GUESS(low) STANDIN; only what the listed functions show of an item is known
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// What an item of the vector points at. Its type is not known.
struct Object1274a60;

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
template <>
Object1274a60** std::vector<Object1274a60*, GrowthAllocator<Object1274a60*>>::_Emplace_reallocate<Object1274a60* const&>(Object1274a60** const, Object1274a60* const&);  // callee at 0x1265960

template <>
void bnet::impl::FixedVector<Object1274a60*, 9, 1, 1, GrowthAllocator<Object1274a60*>>::moveToHeap(std::size_t);  // callee at 0x12724c0
