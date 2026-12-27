// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Task62a230, TaskPointer, TaskQueue, TaskOwner62a230: GUESS(low) STANDIN; only what these functions need is declared
// kKindMask, kOnlyOnce, refCount, flags, task, Slot01, Slot02, Slot03, TryPop, RunTasks, Function62a300, unk00, running, unk54, unk58, queue: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A piece of work that waits in a queue.
class Task62a230
{
public:
    static constexpr std::uint32_t kKindMask = 0x00FFFFFF;
    static constexpr std::uint32_t kOnlyOnce = 0x10000000;

    virtual ~Task62a230();

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t flags;     // 0C
};

// Shares a task; the last holder deletes it.
class TaskPointer
{
public:
    TaskPointer() : task(nullptr) {}
    ~TaskPointer()
    {
        Task62a230* const held = task;
        if (held && _InterlockedDecrement(&held->refCount) == 0) {  // atomic: other threads hold the object too
            delete held;
        }
    }

    Task62a230* task;  // 00
};

// The tasks that wait.
class TaskQueue
{
public:
    virtual ~TaskQueue();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool TryPop(TaskPointer& a_task);
};

class TaskOwner62a230
{
public:
    void RunTasks();
    void Function62a300(TaskPointer& a_task);  // callee at 0x62a300

    std::uint8_t  unk00[0x51];  // 00
    bool          running;      // 51
    std::int32_t  unk54;        // 54
    std::uint64_t unk58;        // 58
    TaskQueue     queue;        // 60
};
