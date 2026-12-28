// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names, community declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14087ff20.cpp:143 resembles BSPathingSolution::operator new (found by the origin check after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// PathingTaskData: STANDIN EXE_RTTI; the counted base is that of the type information
// BSWin32TaskletData: STANDIN EXE_RTTI; one class for the two tasklet bases, with the flag at 08 typed
// BSPathing: STANDIN EXE_RTTI; partial view
// BSPathing::Function11b90f0, a_request, a_solution, g_pathing31ec8d8: GUESS(low); as in the solved units BSPathing_11b90f0.h and PathingTaskData_11f49c0.h
// request, solution, unk40, lock, unk50, unk68, physicsQueued, physicsDone: GUESS(low); as in the solved unit PathingTaskData_11f4410.h
// BSPathingSolution, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes, bIncompletePath, bRequestGoalUnused, BSVirtualPathingNode, BSPathingNode: CRASHLOGGER_PDB(59818@2026.10.24); as in the solved unit Pathing_11be0f0.h
// kVirtualNodeStorage, unk04, a_size: GUESS(low)
// BSPathManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the solved unit BSPathManager_1207e10.h
// PathingTaskScheduler11f44d0, PathingSchedulerState, kPathingSchedulerRunning, scheduler, finishedLock, finishedTasks, state, activeLock, activeTasks, failWhenStopped, unk00, unk2C, TryBeginTask, EndTask, QueueFinished, running, guard: GUESS(low)
// FinishedPathingTask11f44d0, PathingResult11f44d0, PathingResultQueue11f44d0, PathingTaskStatus, kPathingTaskSucceeded, kPathingTaskFailed, status, task, Push, results, a_status, a_task, a_result, a_other: GUESS(low)
// PathingTaskPtr11f44d0: STANDIN GUESS(low); the image makes a counted pointer to the task and then copies it, so the two are taken to be of different types
// kMemContext4E, runAgain, unk10, unk18, unk20, RunSearch: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSTSmallArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; BSTSmartPointer: from bscore/BSTSmartPointer_194880.h; BSIntrusiveRefCounted: from bscore/BSIntrusiveRefCounted.h; BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_14b8dd0.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// BSPathManager::QInstance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/MemoryManager.h"

class BSPathingNode;
class BSPathingRequest;
class BSVirtualPathingNode;
class PathingTaskData;

// guess: an allocation context, named after its value; what it stands for is not known
constexpr std::uint32_t kMemContext4E = 0x4E;

// How a path search ended.
enum PathingTaskStatus : std::uint32_t
{
    kPathingTaskSucceeded = 0,
    kPathingTaskFailed = 1
};

// The path found for a request.
// RULE-EXCEPTION: R1, Pathing_11be0f0.h has the same class but brings another BSTSmartPointer.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    // Room for two steps of 0x38 bytes.
    static constexpr std::size_t kVirtualNodeStorage = 0x70;

    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSPathingSolution();   // callee at 0x11d7270
    ~BSPathingSolution();  // callee at 0x11d7300

    std::uint32_t                                                                    unk04;                        // 04
    BSTArray<BSVirtualPathingNode, BSTSmallArrayHeapAllocator<kVirtualNodeStorage>> virtualPathingNodes;          // 08
    std::int32_t                                                                     firstLoadedVirtualNodeIndex;  // 88
    std::int32_t                                                                     lastLoadedVirtualNodeIndex;   // 8C
    BSTArray<BSPathingNode, BSTArrayHeapAllocator>                                   currentPathingNodes;          // 90
    bool                                                                             bIncompletePath;              // A8
    bool                                                                             bRequestGoalUnused;           // A9
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// The path finder.
// RULE-EXCEPTION: R1, BSPathing_11b90f0.h brings a BSPathingSolution without constructor or allocation, which are needed here.
class BSPathing
{
public:
    // Finds the path that a request asks for; false when there is none.
    bool Function11b90f0(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);  // callee at 0x11b90f0
};

extern BSPathing* g_pathing31ec8d8;  // data at 0x31ec8d8

// What a search hands to the one who asked for it.
struct PathingResult11f44d0
{
    PathingResult11f44d0(PathingTaskStatus a_status, const BSTSmartPointer<BSPathingSolution>& a_solution) :
        status(a_status),
        solution(a_solution)
    {
    }

    PathingTaskStatus                  status;    // 00
    BSTSmartPointer<BSPathingSolution> solution;  // 08
};
static_assert(sizeof(PathingResult11f44d0) == 0x10, "PathingResult11f44d0 size");

// The results that wait for the one who asked for them.
class PathingResultQueue11f44d0 : public BSIntrusiveRefCounted
{
public:
    // Adds a result while holding the lock.
    bool Push(const PathingResult11f44d0& a_result)  // callee at 0x11f2ab0
    {
        BSSpinLockGuard guard(lock);
        results.Add(a_result);
        return true;
    }

    BSTArray<PathingResult11f44d0, BSTSmallArrayHeapAllocator<sizeof(PathingResult11f44d0)>> results;  // 08
    BSSpinLock                                                                               lock;     // 28
};
static_assert(offsetof(PathingResultQueue11f44d0, lock) == 0x28, "PathingResultQueue11f44d0::lock offset");

// A task whose search has ended.
struct FinishedPathingTask11f44d0
{
    FinishedPathingTask11f44d0(PathingTaskStatus a_status, BSTSmartPointer<PathingTaskData> a_task) :
        status(a_status)
    {
        task = a_task;
    }

    FinishedPathingTask11f44d0(const FinishedPathingTask11f44d0& a_other)
    {
        status = a_other.status;
        task = a_other.task;
    }

    PathingTaskStatus                status;  // 00
    BSTSmartPointer<PathingTaskData> task;    // 08
};
static_assert(sizeof(FinishedPathingTask11f44d0) == 0x10, "FinishedPathingTask11f44d0 size");

// Whether path searches may run; the other values are not used here.
enum PathingSchedulerState : std::uint32_t
{
    kPathingSchedulerRunning = 0
};

// Keeps track of the pathing tasks that run and of those that have ended.
class PathingTaskScheduler11f44d0
{
public:
    // Adds an ended task while holding the lock.
    void QueueFinished(const FinishedPathingTask11f44d0& a_task)  // callee at 0x11f5580
    {
        BSSpinLockGuard guard(finishedLock);
        finishedTasks.Add(a_task);
    }

    // Counts one more running task, unless searches are held up.
    bool TryBeginTask()
    {
        BSSpinLockGuard guard(activeLock);
        const bool      running = state == kPathingSchedulerRunning;
        if (running) {
            ++activeTasks;
        }
        return running;
    }

    // Counts one running task less.
    void EndTask()
    {
        BSSpinLockGuard guard(activeLock);
        --activeTasks;
    }

    std::uint64_t                                               unk00;            // 00
    BSSpinLock                                                  finishedLock;     // 08
    BSTArray<FinishedPathingTask11f44d0, BSTArrayHeapAllocator> finishedTasks;    // 10
    PathingSchedulerState                                       state;            // 28
    std::uint32_t                                               unk2C;            // 2C
    BSSpinLock                                                  activeLock;       // 30
    std::int32_t                                                activeTasks;      // 38
    bool                                                        failWhenStopped;  // 3C
};
static_assert(offsetof(PathingTaskScheduler11f44d0, state) == 0x28, "PathingTaskScheduler11f44d0::state offset");
static_assert(offsetof(PathingTaskScheduler11f44d0, failWhenStopped) == 0x3C, "PathingTaskScheduler11f44d0::failWhenStopped offset");

// Runs the path searches.
// RULE-EXCEPTION: R1, the class in BSPathManager_1207e10.h has no members.
class BSPathManager
{
public:
    // Makes the manager on the first call.
    // noexcept: the unwind tables of the caller have no entry for this call, so making the manager does not throw.
    static BSPathManager* QInstance() noexcept;  // callee at 0x4d45c0

    PathingTaskScheduler11f44d0* scheduler;  // 00
};

// The part of a task that the tasklet threads work with.
// RULE-EXCEPTION: R1, the base in bscore/BSTaskletData.h keeps the flag at 08 as plain bytes.
class BSWin32TaskletData
{
public:
    virtual ~BSWin32TaskletData();  // 00

    bool          runAgain;  // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
};
static_assert(sizeof(BSWin32TaskletData) == 0x28, "BSWin32TaskletData size");

// The work of one pathing task.
// RULE-EXCEPTION: R1, the class of PathingTaskData_11f4410.h does not declare this function.
class PathingTaskData :
    public BSWin32TaskletData,    // 00
    public BSIntrusiveRefCounted  // 28
{
public:
    ~PathingTaskData() override;  // 00

    // Searches the path and hands out the result, or puts the task off while searches are held up.
    void RunSearch();  // compared: 0x11f44d0

    BSTSmartPointer<BSPathingRequest>          request;        // 30
    BSTSmartPointer<BSPathingSolution>         solution;       // 38
    void*                                      unk40;          // 40
    BSSpinLock                                 lock;           // 48
    BSTArray<void*, BSTArrayHeapAllocator>     unk50;          // 50; the element type is not known
    BSTArray<void*, BSTArrayHeapAllocator>     unk68;          // 68; the element type is not known
    BSTSmartPointer<PathingResultQueue11f44d0> results;        // 80
    bool                                       physicsQueued;  // 88
    bool                                       physicsDone;    // 89
};
static_assert(offsetof(PathingTaskData, request) == 0x30, "PathingTaskData::request offset");
static_assert(offsetof(PathingTaskData, results) == 0x80, "PathingTaskData::results offset");
static_assert(offsetof(PathingTaskData, physicsQueued) == 0x88, "PathingTaskData::physicsQueued offset");
static_assert(sizeof(PathingTaskData) == 0x90, "PathingTaskData size");

// Holds a reference to a pathing task.
class PathingTaskPtr11f44d0 : public BSTSmartPointer<PathingTaskData>
{
public:
    explicit PathingTaskPtr11f44d0(PathingTaskData* a_task) : BSTSmartPointer<PathingTaskData>(a_task) {}
};
