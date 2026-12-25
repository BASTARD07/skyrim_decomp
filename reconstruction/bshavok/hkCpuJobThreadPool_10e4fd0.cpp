// Source exposure: mixed (sibling-build symbol names; the pinned image listing; CrashLogger PDB names; the sibling decompilation; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: the body follows the sibling's appendTimerData; the layout is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/thread/job/threadpool/cpu/hkcpujobthreadpool.cpp:626
// 0x10e4fd0 hkCpuJobThreadPool::appendTimerData
// Adapted bodies: appendTimerData, from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
// reserveOne, appendStreams, a_array, a_threads, a_count, info: GUESS(low)
#include "hkCpuJobThreadPool_10e4fd0.h"

namespace
{
    // Makes sure that the array has room for one more item.
    template <class T>
    inline void reserveOne(hkArray<T>& a_array, hkMemoryAllocator& a_allocator)
    {
        if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(a_allocator, &a_array, sizeof(T));
        }
    }

    // Adds the timer streams of a_count threads to an array that already has room for them.
    inline void appendStreams(hkArray<hkTimerData>& a_timerData, const hkCpuJobThreadPool::WorkerThreadData* a_threads, int a_count)
    {
        for (int i = 0; i < a_count; ++i) {
            hkTimerData& info = a_timerData._data[a_timerData._size++];
            info.streamBegin = a_threads[i].monitorStreamBegin;
            info.streamEnd = a_threads[i].monitorStreamEnd;
        }
    }
}

// Adds the timer stream of every worker thread to a_timerData.
void hkCpuJobThreadPool::appendTimerData(hkArray<hkTimerData>& a_timerData, hkMemoryAllocator& a_allocator)
{
    for (int i = 0; i < numThreads; ++i) {
        reserveOne(a_timerData, a_allocator);
        appendStreams(a_timerData, &workerThreads[i], 1);
    }
}
