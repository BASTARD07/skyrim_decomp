// Source exposure: mixed (through reconstruction/bsscript/BSTScatterTableBase_9bb380.h, the sources named there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTableBase, ClearEachImpl, KillTable, ReleaseEntries, entries, g_memoryManager, g_memoryManagerState, MemoryManagerReady, EnsureInit, Free: from bsscript/BSTScatterTableBase_9bb380.h, labelled there
// Code origin: declarations only; the bodies are in the .cpp.
// PassTable1561d70, DestroyPassEntry1562020, a_key, a_value: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "BSTScatterTableBase_9bb380.h"

// guess: the table of a batch renderer that maps one 32-bit number to another.
using PassTable1561d70 = BSTScatterTableBase<std::uint32_t, std::uint32_t>;

template <> void PassTable1561d70::ReleaseEntries();
// noexcept: The compared cleanup terminates if storage release unwinds (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <> void PassTable1561d70::KillTable() noexcept;

// noexcept: The compared cleanup opens no separate unwind state for the entry callback (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyPassEntry1562020(const std::uint32_t& a_key, const std::uint32_t& a_value) noexcept;  // callee at 0x1562020, declared only
