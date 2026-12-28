// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14015ba50.cpp:109
// kFormContext, ReleaseMemory, a_memory: GUESS(low)
// LEVELED_OBJECT, TESLeveledList: from TESLeveledList_1e9610.h, labelled there
// AutoMemContext, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "TESLeveledList_1e9610.h"
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// The allocation context of the form code.
constexpr std::uint32_t kFormContext = 101;

// Gives memory back to the engine's heap. noexcept: the exception data of FreeLeveledList has a terminate state for this call only.
inline void ReleaseMemory(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}
