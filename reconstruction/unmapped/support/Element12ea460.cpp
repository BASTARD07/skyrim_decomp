// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; labelled declarations through std/StdVector12dba20.h, unmapped/support/FixedVector_1404890.h and unmapped/support/GrowthAllocator.h).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12ea460 bnet::impl::FixedVector<StdVector12dba20, 16, 1, 1, GrowthAllocator<StdVector12dba20>>::push_back
// CI hash: 0x12ea460 ?push_back@?$FixedVector@UStdVector12dba20@@$0BA@$00$00V?$GrowthAllocator@UStdVector12dba20@@@@@impl@bnet@@QEAAX$$QEAUStdVector12dba20@@@Z
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// StdVector12dba20: from std/StdVector12dba20.h, labelled there
// GrowthAllocator: from unmapped/support/GrowthAllocator.h, labelled there
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24)
// bnet, impl, push_back: from unmapped/support/FixedVector_1404890.h, labelled there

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

// Moves an item into the list.
template void bnet::impl::FixedVector<StdVector12dba20, 16, 1, 1, GrowthAllocator<StdVector12dba20>>::push_back(StdVector12dba20&&);
