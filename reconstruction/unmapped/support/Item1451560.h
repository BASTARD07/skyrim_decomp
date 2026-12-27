// Source exposure: mixed (the pinned image listing; and through std/StdVector14576b0.h and unmapped/support/HookAllocator139b460.h, labelled there).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h.
// SPDX-License-Identifier: CC0-1.0
// a_other: GUESS(low)
// StdVector14576b0: from std/StdVector14576b0.h, labelled there
// HookAllocator139b460, HookedVector139b460: from unmapped/support/HookAllocator139b460.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../std/StdVector14576b0.h"
#include "HookAllocator139b460.h"

// noinline: the game has this member of the standard library out of line at 0x14556a0, and _Emplace_reallocate calls it there.
template <>
void std::vector<StdVector14576b0, HookAllocator139b460<StdVector14576b0>>::_Change_array(StdVector14576b0* const, const std::size_t, const std::size_t);  // callee at 0x14556a0

// noinline: the game has this member of the standard library out of line at 0x1451e10, and _Emplace_reallocate calls it there.
// noexcept: it only move-constructs the items, and that constructor is noexcept.
template <>
StdVector14576b0* std::_Uninitialized_move(StdVector14576b0* const, StdVector14576b0* const, StdVector14576b0*, HookAllocator139b460<StdVector14576b0>&) noexcept;  // callee at 0x1451e10
