// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names, names in the 2013 symbol map, sibling-build symbol names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JobQueue_bf9120: GUESS(low) STANDIN; guess: the owner is hkJobQueue, of which bshavok/hkJobQueue_bf9f00.h and bshavok/JobQueue_bf9b90.h have other parts
// ReserveForType, LockData, UnlockData, a_type, a_capacity, a_localData, a_data: GUESS(low)
// MemoryRouter_bf9120, heap, GetHeapAllocator, g_hkMemoryRouterTlsSlot: GUESS(low) STANDIN
// firstSharedQueue, endSharedQueue, data, unk00, unk30, unk50: GUESS(low)
// newCapacity, newData, AllocateJobs, FreeJobs, CopyJobs, a_count, a_jobs, a_to, a_from, first, end, untilWrap, localData, queues, i: GUESS(low)
// firstTypeQueue, customQueues, numCustomQueues: GUESS(low); as in bshavok/hkJobQueue_bf9f00.h
// QueueSlot_bf9b90, QueueData_bf9b90, JobEntry_bf9980, CustomQueue, EnterCriticalSection, hkMemoryAllocator, Owneraa5f70, TlsGetValue: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "JobEntry_bf9980.h"
#include "Owneraa5f70.h"
#include "hkMemoryAllocator_aa3a70.h"
#include "hkJobQueue_bf9f00.h"

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // data at 0x325a844

// A partial view of the memory router of a thread. Declared again: OwnedHavokBlock_bd9510.h, which has the same view,
// declares TlsGetValue with another integer type than JobQueue_bf9b90.h, and the two do not compile together.
struct MemoryRouter_bf9120
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};
static_assert(offsetof(MemoryRouter_bf9120, heap) == 0x58, "MemoryRouter_bf9120::heap offset");

// The general allocator of the calling thread.
inline hkMemoryAllocator& GetHeapAllocator()
{
    return *static_cast<MemoryRouter_bf9120*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->heap;
}

// Takes memory for this many jobs from the heap of the calling thread.
inline JobEntry_bf9980* AllocateJobs(std::int32_t a_count)
{
    return static_cast<JobEntry_bf9980*>(GetHeapAllocator().BlockAlloc(a_count * static_cast<std::int32_t>(sizeof(JobEntry_bf9980))));
}

// Gives memory for this many jobs back.
inline void FreeJobs(JobEntry_bf9980* a_jobs, std::int32_t a_count)
{
    GetHeapAllocator().BlockFree(a_jobs, a_count * static_cast<std::int32_t>(sizeof(JobEntry_bf9980)));
}

// Copies this many jobs to memory that holds none yet.
inline void CopyJobs(JobEntry_bf9980* a_to, const JobEntry_bf9980* a_from, std::int32_t a_count)
{
    Owneraa5f70::Functionaa5f70(a_to, a_from, a_count * static_cast<std::int32_t>(sizeof(JobEntry_bf9980)));
}

// Makes room for at least this many jobs. The jobs that wait move to the start of the new block, oldest first.
// The image has it out of line at 0xbfa940; it is not compared here.
inline void QueueSlot_bf9b90::Reserve(int a_capacity)
{
    if (capacity >= a_capacity) {
        return;
    }

    std::int32_t newCapacity = a_capacity;
    if (capacity * 2 >= a_capacity) {
        newCapacity = capacity * 2;
    }
    JobEntry_bf9980* const newData = AllocateJobs(newCapacity);

    if (data != nullptr) {
        if (elementsInUse != 0) {
            const std::int32_t first = head;
            const std::int32_t end = tail;
            if (end <= first) {
                // The jobs run over the end of the block and go on at its start.
                const std::int32_t untilWrap = capacity - first;
                CopyJobs(newData, data + first, untilWrap);
                CopyJobs(newData + untilWrap, data, end);
            } else {
                CopyJobs(newData, data + first, elementsInUse);
            }
        }
        tail = elementsInUse;
        head = 0;
    }

    if (capacity != 0) {
        FreeJobs(data, capacity);
    }
    capacity = newCapacity;
    data = newData;
}

// The part of the job queue that says which queue has which use.
class JobQueue_bf9120
{
public:
    // Makes room for jobs of one type, in every queue that such a job can go through.
    void ReserveForType(std::int32_t a_type, std::int32_t a_capacity);  // compared: 0xbf9120

    QueueData_bf9b90* LockData(QueueData_bf9b90* a_localData);  // callee at 0xbf9f60
    void              UnlockData(QueueData_bf9b90* a_data);     // callee at 0xbf9f80

    std::uint32_t                  unk00[10];                                           // 00, the critical section
    QueueData_bf9b90*              data;                                                // 28
    std::uint32_t                  unk30[5];                                            // 30
    std::int32_t                   firstSharedQueue;                                    // 44
    std::int32_t                   endSharedQueue;                                      // 48
    std::int32_t                   firstTypeQueue;                                      // 4C
    std::uint32_t                  unk50;                                               // 50
    hkJobQueue_bf9f00::CustomQueue customQueues[hkJobQueue_bf9f00::kMaxCustomQueues];  // 54
    std::int32_t                   numCustomQueues;                                     // 64
};
static_assert(offsetof(JobQueue_bf9120, data) == 0x28, "data offset");
static_assert(offsetof(JobQueue_bf9120, firstSharedQueue) == 0x44, "firstSharedQueue offset");
static_assert(offsetof(JobQueue_bf9120, firstTypeQueue) == 0x4C, "firstTypeQueue offset");
static_assert(offsetof(JobQueue_bf9120, customQueues) == 0x54, "customQueues offset");
static_assert(offsetof(JobQueue_bf9120, numCustomQueues) == 0x64, "numCustomQueues offset");
