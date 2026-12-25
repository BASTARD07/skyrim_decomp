// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x19c3a0 TaskOwner19c3a0::AddTask
// CI hash: 0x19c3a0 ?AddTask@TaskOwner19c3a0@@QEAAXPEAVTask1951d0@@@Z
// Adapted bodies: none
#include "TaskOwner19c3a0_19c3a0.h"

void TaskOwner19c3a0::AddTask(Task1951d0* a_task)
{
    thread->Add(a_task);
}
