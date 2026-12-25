// Source exposure: mixed (sibling-build symbol names; the pinned image listing; CrashLogger PDB names; the sibling decompilation; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: the body follows the sibling's appendTimerData; the layout is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkCpuJobThreadPool: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// hkCpuJobThreadPool::appendTimerData, hkTimerData: SYMBOLS(tesv-2013-map)
// streamBegin, streamEnd, WorkerThreadData, monitorStreamBegin, monitorStreamEnd, workerThreads, numThreads, a_timerData, a_allocator: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/thread/job/threadpool/cpu/hkcpujobthreadpool.cpp:626
// body shape (one record appended per worker thread, through a counted loop): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"

// The part of a monitor stream one thread has written.
struct hkTimerData
{
    const char* streamBegin;  // 00
    const char* streamEnd;    // 08
};

struct hkCpuJobThreadPool
{
    struct WorkerThreadData
    {
        std::uint64_t unk00[6];            // 00
        const char*   monitorStreamBegin;  // 30
        const char*   monitorStreamEnd;    // 38
    };
    static_assert(sizeof(WorkerThreadData) == 0x40, "the step between two worker threads");

    // Adds the timer stream of every worker thread to a_timerData.
    void appendTimerData(hkArray<hkTimerData>& a_timerData, hkMemoryAllocator& a_allocator);  // compared: 0x10e4fd0

    std::uint64_t    unk000[2];          // 000
    WorkerThreadData workerThreads[12];  // 010
    std::uint64_t    unk310[2];          // 310
    std::int32_t     numThreads;         // 320
};
static_assert(offsetof(hkCpuJobThreadPool, numThreads) == 0x320, "hkCpuJobThreadPool::numThreads offset");
