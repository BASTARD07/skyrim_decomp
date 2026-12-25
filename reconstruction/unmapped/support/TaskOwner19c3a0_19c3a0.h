// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TaskOwner19c3a0, AddTask, a_task, thread, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TaskThread1951d0_1951d0.h"


class TaskOwner19c3a0
{
public:
    // Gives a task to the thread of this object.
    void AddTask(Task1951d0* a_task);  // compared: 0x19c3a0

    std::uint8_t      unk00[0xB0];  // 00
    TaskThread1951d0* thread;       // B0
};
static_assert(offsetof(TaskOwner19c3a0, thread) == 0xB0, "TaskOwner19c3a0::thread offset");
