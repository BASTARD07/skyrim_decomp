// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; labelled declarations through std/StdVector12dba20.h, unmapped/support/FixedVector_1404890.h and unmapped/support/GrowthAllocator.h).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x12ea460 bnet::impl::FixedVector<StdVector12dba20, 16, 1, 1, GrowthAllocator<StdVector12dba20>>::push_back
// CI hash: 0x12ea460 ?push_back@?$FixedVector@UStdVector12dba20@@$0BA@$00$00V?$GrowthAllocator@UStdVector12dba20@@@@@impl@bnet@@QEAAX$$QEAUStdVector12dba20@@@Z
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// StdVector12dba20: from std/StdVector12dba20.h, labelled there
// FixedVector, push_back: from unmapped/support/FixedVector_1404890.h, labelled there
// GrowthAllocator: from unmapped/support/GrowthAllocator.h, labelled there
#include "FixedVector_12ea460.h"

// Moves an item into the list.
template void bnet::impl::FixedVector<StdVector12dba20, 16, 1, 1, GrowthAllocator<StdVector12dba20>>::push_back(StdVector12dba20&&);
