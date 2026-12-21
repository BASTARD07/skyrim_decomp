// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTaskManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTaskManager::vfunc_6: STANDIN GUESS(low)
// TaskSpinLock, TaskSpinLockGuard, AcquireTaskSpinLock, ManagedTask, ManagedTaskPtr, TaskQueue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct TaskSpinLock
{
    std::uint32_t owner;
    long count;
};
static_assert(sizeof(TaskSpinLock) == 0x08, "TaskSpinLock size");

struct TaskSpinLockGuard;
extern "C" void AcquireTaskSpinLock(TaskSpinLockGuard* a_guard, TaskSpinLock* a_lock);

struct TaskSpinLockGuard
{
    TaskSpinLock* lock;

    explicit TaskSpinLockGuard(TaskSpinLock* a_lock)
    {
        AcquireTaskSpinLock(this, a_lock);
    }

    ~TaskSpinLockGuard()
    {
        auto* value = lock;
        if (value) {
            // Acquire the owner word before checking the thread.
            _mm_lfence();
            if (value->owner == GetCurrentThreadId()) {
                if (value->count == 1) {
                    value->owner = 0;
                    // Publish owner release before clearing lock count.
                    _mm_mfence();
                    // Atomically drop the final recursive lock acquisition.
                    _InterlockedCompareExchange(&value->count, 0, 1);
                } else {
                    // Decrement nested lock recursion count across threads.
                    _InterlockedDecrement(&value->count);
                }
            }
        }
    }
};

class ManagedTask
{
public:
    virtual ~ManagedTask();

    long refCount;
    std::uint8_t unk0C[0x04];
};
static_assert(offsetof(ManagedTask, refCount) == 0x08, "ManagedTask::refCount offset");

struct ManagedTaskPtr
{
    ManagedTask* ptr;

    ManagedTaskPtr(const ManagedTaskPtr& a_rhs);

    ~ManagedTaskPtr()
    {
        auto* task = ptr;
        if (task) {
            // Release one shared reference to the managed task.
            if ((_InterlockedExchangeAdd(&task->refCount, -1) - 1) == 0) {
                delete task;
            }
        }
    }
};

class TaskQueue
{
public:
    bool EnqueueTask(std::uint32_t a_id, ManagedTaskPtr& a_task);
};

class BSTaskManager
{
public:
    bool vfunc_6(std::uint32_t a_id, ManagedTaskPtr a_task);  // compared: 0xfc5710
    TaskQueue* GetTaskQueue();

    std::uint8_t unk00[0x34];
    TaskSpinLock taskLock;
    std::uint8_t unk3C[0x04];
};
static_assert(offsetof(BSTaskManager, taskLock) == 0x34, "BSTaskManager::taskLock offset");
static_assert(sizeof(BSTaskManager) == 0x40, "BSTaskManager size");
