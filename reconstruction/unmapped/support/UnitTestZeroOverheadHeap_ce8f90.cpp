// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and ctor names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xce8f90 UnitTestZeroOverheadHeap::ctor
// Adapted bodies: none
#include "UnitTestZeroOverheadHeap_ce8f90.h"

// Constructs a unit-test zero-overhead heap backed by a reserved and committed virtual memory region.
UnitTestZeroOverheadHeap::UnitTestZeroOverheadHeap(std::size_t a_size, const char* a_name)
    : ZeroOverheadHeap(a_size, a_name)
{
}
