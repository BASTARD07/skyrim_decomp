// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; symbol file names; the pinned image listing).
// Code origin: original declarations; layouts follow the pinned field accesses, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOManager, BSTEventSource, BSTaskManagerWaitAction, events: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSource::SendEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTaskThread: SYMBOLS(fo4-pdb)
// Sleep, SetEvent, ReleaseSemaphore: OBSERVED; the kernel32 imports
// ResumeThreads, kPauseThreads, taskEvent, pauseSemaphore, threads, pausedCount, pauseRequests, threadCount, unk00: GUESS(low)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared and labelled in the included bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSSpinLock.h"
#include "../bscore/BSTArray.h"

extern "C" {
__declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);
__declspec(dllimport) int __stdcall SetEvent(void* a_event);
__declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_semaphore, long a_count, long* a_previous);
}

enum class BSTaskManagerWaitAction : std::uint32_t
{
    kPauseThreads = 3
};

template <class Event>
class BSTEventSink;

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // external: 0xfc5470

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");

struct BSTaskThread
{
    std::uint8_t unk00[0x50];     // 00
    void*        taskEvent;       // 50
    void*        pauseSemaphore;  // 58
};
static_assert(offsetof(BSTaskThread, pauseSemaphore) == 0x58, "BSTaskThread::pauseSemaphore offset");

class IOManager
{
public:
    // Withdraws one pause request. The last one waits until every thread has paused, wakes them all and
    // returns true.
    bool ResumeThreads();  // compared: 0xfc3840

    std::uint8_t                            unk00[0x40];    // 00
    BSTEventSource<BSTaskManagerWaitAction> events;         // 40
    BSTaskThread**                          threads;        // 98
    // volatile: the task threads change it while this function polls it
    volatile std::uint32_t                  pausedCount;    // A0
    // volatile: any thread that pauses the manager changes it with an interlocked operation
    volatile std::uint32_t                  pauseRequests;  // A4
    std::uint32_t                           threadCount;    // A8
};
static_assert(offsetof(IOManager, threads) == 0x98, "IOManager::threads offset");
static_assert(offsetof(IOManager, threadCount) == 0xA8, "IOManager::threadCount offset");
