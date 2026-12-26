// Source exposure: mixed (this project's unit for 0x992b80; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TaskQueue_17abcf0: GUESS(low) STANDIN
// guard, lock, IsEmpty, entry, PopFront, list, g_taskQueue3258bc8: GUESS(low)
// BSSpinLock, BSSpinLockGuard, QueueEntry_992b80, EntryList_992b80, IsListEmpty_992b80: from the included headers, labelled there
#pragma once

#include "FreeFunction_992b80.h"

// A queue of tasks that ends with the program. The merged Queue_992b80 has the same members, and its destructor is a function
// of its own; here the destructor is part of the exit handler.
class TaskQueue_17abcf0
{
public:
    // Deletes what is still in the queue.
    ~TaskQueue_17abcf0()
    {
        BSSpinLockGuard guard(lock);
        while (!IsEmpty()) {
            QueueEntry_992b80* const entry = PopFront();
            if (entry != nullptr) {
                delete entry;
            }
        }
    }

    bool IsEmpty()
    {
        BSSpinLockGuard guard(lock);
        return IsListEmpty_992b80(list);
    }

    QueueEntry_992b80* PopFront();  // callee at 0x992a70

    BSSpinLock       lock;  // 00
    EntryList_992b80 list;  // 08
};

extern TaskQueue_17abcf0 g_taskQueue3258bc8;  // 0x3258bc8
