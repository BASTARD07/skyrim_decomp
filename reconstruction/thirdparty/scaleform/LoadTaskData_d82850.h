// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieDataDef::LoadTaskData::SetMovieTagArray, LoadTaskData, frameLoading, frameLock, movieFrames, GLock, cs, ExecuteTagList, data, size, GASExecuteTag: CRASHLOGGER_PDB(59818@2026.10.24)
// Lock, Unlock, Locker, lock, importFrames, importFrameCount, unkDC, unkE0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieDataDef::LoadTaskData::SetImportTagArray: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieDataDef: EXE_RTTI
// ExecuteTagListArray, capacity, unk000, unk1C0: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
#pragma once

#include <cstddef>
#include <cstdint>
#include "GLock_e6ec80.h"

struct GASExecuteTag;

struct ExecuteTagList
{
    GASExecuteTag** data;  // 00
    std::uint32_t   size;  // 08
};
static_assert(sizeof(ExecuteTagList) == 0x10, "ExecuteTagList size");

struct ExecuteTagListArray
{
    ExecuteTagList* data;      // 00
    std::uint64_t   size;      // 08
    std::uint64_t   capacity;  // 10
};

class GFxMovieDataDef
{
public:
    class LoadTaskData
    {
    public:
        // Stores the tag list of the frame being loaded, under the frame lock.
        void SetMovieTagArray(const ExecuteTagList& a_list);

        // Stores the import tag list under the frame lock.
        void SetImportTagArray(const ExecuteTagList& tagList);

        std::uint64_t       unk000[27];    // 000
        std::uint32_t       frameLoading;  // 0D8; the PDB records a signed int, but the index is zero-extended
        std::uint32_t       unkDC;         // 0DC
        std::uint64_t       unkE0[19];     // 0E0
        GLock               frameLock;     // 178
        ExecuteTagListArray movieFrames;   // 1A0
        ExecuteTagList*     importFrames;  // 1B8
        std::uint64_t       unk1C0[2];     // 1C0
        std::uint32_t       importFrameCount;  // 1D0
    };
};
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, frameLoading) == 0xD8, "frameLoading offset");
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, frameLock) == 0x178, "frameLock offset");
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, movieFrames) == 0x1A0, "movieFrames offset");
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, importFrames) == 0x1B8, "importFrames offset");
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, importFrameCount) == 0x1D0, "importFrameCount offset");
