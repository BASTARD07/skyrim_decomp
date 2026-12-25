// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TaskThread1951d0, Add, AddTask, Functionfc27b0, Task1951d0, TaskPointer1951d0, QueueAccess1951d0, TaskQueue1951d0, TaskQueues1951d0, IncRef, DecRef, GetQueueIndex, refCount, GetOrCreateThreadValue, Push19d530, Push, lock, guard, queues, task, a_task, Slot01, unk00, unk0C, unk10, a_other, old, QueueNode1951d0, QueueNode1951d0::next, QueueNode1951d0::task, SharedQueue1951d0, Slot02, head, tail, queue, newNode, lastNode, context, tries, last, node, next, a_size: GUESS(low)
// BSSpinLockGuard, BSSpinLock, AutoMemContext, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../bscore/MemoryManager.h"


// A counted task. Bits 16 to 23 of unk10 are the index of the queue it belongs to.
class Task1951d0
{
public:
    virtual ~Task1951d0();  // 00

    // the count is shared between threads
    void IncRef() { _InterlockedIncrement(&refCount); }
    // the count is shared between threads
    long DecRef() { return _InterlockedExchangeAdd(&refCount, -1) - 1; }

    std::uint8_t GetQueueIndex() const { return static_cast<std::uint8_t>(unk10 >> 16); }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::int64_t  unk10;     // 10
};
static_assert(offsetof(Task1951d0, unk10) == 0x10, "Task1951d0::unk10 offset");

// Holds one reference to a task.
class TaskPointer1951d0
{
public:
    TaskPointer1951d0() : task(nullptr) {}

    TaskPointer1951d0(const TaskPointer1951d0& a_other) :
        task(a_other.task)
    {
        if (task) {
            task->IncRef();
        }
    }

    TaskPointer1951d0(Task1951d0* a_task) :
        task(a_task)
    {
        if (task) {
            task->IncRef();
        }
    }

    ~TaskPointer1951d0()
    {
        if (task && task->DecRef() == 0) {
            delete task;
        }
    }

    TaskPointer1951d0& operator=(const TaskPointer1951d0& a_other)
    {
        Task1951d0* const old = task;
        if (old != a_other.task) {
            if (a_other.task) {
                a_other.task->IncRef();
            }
            task = a_other.task;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    Task1951d0* task;  // 00
};

struct QueueNode1951d0
{
    QueueNode1951d0() : next(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // volatile: other threads link nodes while this one reads the link
    QueueNode1951d0* volatile next;  // 00
    TaskPointer1951d0         task;  // 08
};

// The part of a queue that all threads share.
class SharedQueue1951d0
{
public:
    virtual ~SharedQueue1951d0();  // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02, called after a node has been linked

    QueueNode1951d0* head;  // 08
    // volatile: every thread that adds a node moves the tail
    QueueNode1951d0* volatile tail;  // 10
};

// What one thread uses to reach a queue.
class QueueAccess1951d0
{
public:
    // Adds a new last node and puts the task into the node that was last before. Written after the listing of 0x19d530,
    // but not compared here, like the lookups in skyrim_shared/refs/BSPointerHandleLookup.h.
    // noinline: own body at 0x19d530; the image calls it out of line from both functions that use this header
    __declspec(noinline) void Push19d530(const TaskPointer1951d0& a_task)
    {
        const AutoMemContext context(4);
        std::uint32_t        tries = 0;
        QueueNode1951d0*     last = nullptr;
        QueueNode1951d0*     node = new QueueNode1951d0;
        *newNode = node;
        // the new node is announced before the tail is read
        _mm_lfence();
        for (;;) {
            last = queue->tail;
            *lastNode = last;
            if (last == queue->tail) {
                QueueNode1951d0* const next = last->next;
                if (last == queue->tail && !next &&
                    // other threads may link a node to the same last node
                    _InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&last->next), node, nullptr) == nullptr) {
                    break;
                }
            }
            if (tries < 10000) {
                ++tries;
                Sleep(0);
            } else {
                Sleep(1);
            }
        }
        last->task = a_task;
        // the task is stored before the queue is told
        _mm_sfence();
        queue->Slot02();
        // another thread may have moved the tail already
        _InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&queue->tail), node, last);
        *newNode = nullptr;
        *lastNode = nullptr;
    }

    SharedQueue1951d0* queue;     // 00
    QueueNode1951d0**  newNode;   // 08
    QueueNode1951d0**  lastNode;  // 10
};

class TaskQueue1951d0
{
public:
    QueueAccess1951d0* GetOrCreateThreadValue();  // callee at 0x19cdb0

    void Push(const TaskPointer1951d0& a_task)
    {
        BSSpinLockGuard guard(lock);
        GetOrCreateThreadValue()->Push19d530(a_task);
    }

    std::uint8_t unk00[0x34];  // 00
    BSSpinLock   lock;         // 34
};
static_assert(offsetof(TaskQueue1951d0, lock) == 0x34, "TaskQueue1951d0::lock offset");

class TaskQueues1951d0
{
public:
    virtual ~TaskQueues1951d0();  // 00
    virtual void Slot01();        // 01

    // Puts a task into its queue and calls slot 1.
    void Push(const TaskPointer1951d0& a_task)
    {
        queues[a_task.task->GetQueueIndex()]->Push(a_task);
        Slot01();
    }

    TaskQueue1951d0** queues;  // 08
};
static_assert(offsetof(TaskQueues1951d0, queues) == 0x8, "TaskQueues1951d0::queues offset");

class TaskThread1951d0
{
public:
    // Puts a task into its queue and calls 0xfc27b0.
    void Add(Task1951d0* a_task)
    {
        {
            const TaskPointer1951d0 task(a_task);
            queues->Push(task);
        }
        Functionfc27b0();
    }

    void AddTask(Task1951d0* a_task);  // compared: 0x1951d0
    void Functionfc27b0();             // callee at 0xfc27b0

    std::uint8_t      unk00[0x70];  // 00
    TaskQueues1951d0* queues;       // 70
};
static_assert(offsetof(TaskThread1951d0, queues) == 0x70, "TaskThread1951d0::queues offset");
