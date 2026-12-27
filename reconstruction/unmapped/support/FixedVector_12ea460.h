// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; labelled declarations through std/StdVector12dba20.h, unmapped/support/FixedVector_1404890.h and unmapped/support/GrowthAllocator.h).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; those of the included headers are named there
// StdVector12dba20: from std/StdVector12dba20.h, labelled there
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24)
// bnet, impl, push_back: from unmapped/support/FixedVector_1404890.h, labelled there
// GrowthAllocator: from unmapped/support/GrowthAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "../../std/StdVector12dba20.h"
#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// The item is StdVector12dba20, the element of the merged vector unit: it has the same size, and the same functions move and
// destroy it.

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<StdVector12dba20, GrowthAllocator<StdVector12dba20>>::_Xlength();  // callee at 0x12ea390

template <>
void std::vector<StdVector12dba20, GrowthAllocator<StdVector12dba20>>::_Reallocate_exactly(const std::size_t);  // callee at 0x12ea2d0

template <>
template <>
StdVector12dba20* std::vector<StdVector12dba20, GrowthAllocator<StdVector12dba20>>::_Emplace_reallocate<StdVector12dba20>(StdVector12dba20* const, StdVector12dba20&&);  // callee at 0x12dba20
