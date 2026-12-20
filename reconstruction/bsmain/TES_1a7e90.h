// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL: EXE_RTTI
// exteriorBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared by bscore/MemoryManager.h
// MemoryManager::SetUpOnce, MemoryManager::Allocate, MemoryManager::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager, g_memoryManagerState: GUESS(low); declared by bscore/MemoryManager.h
// TES::sub_140158E70, g_gridsToLoad2079eb0, g_exteriorBufferSize2077768, unk000: GUESS(low); the globals are named from the fields the sibling units of this folder read
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"

class TESObjectCELL;

// Guess: the game's exterior cell buffer, sized from the loaded grid.
class TES
{
public:
    void sub_140158E70();

    std::uint8_t    unk000[0xD0];
    // D0
    TESObjectCELL** exteriorBuffer;
};
static_assert(0xD0 == offsetof(TES, exteriorBuffer), "the exterior cell buffer");

// Guess: the loaded exterior grid's row count.
extern std::uint32_t g_gridsToLoad2079eb0;
// Guess: how many exterior cells the buffer keeps.
extern std::int32_t g_exteriorBufferSize2077768;
