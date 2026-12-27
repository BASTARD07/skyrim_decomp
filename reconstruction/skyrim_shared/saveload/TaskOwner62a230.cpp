// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x62a230 TaskOwner62a230::RunTasks
// CI hash: 0x62a230 ?RunTasks@TaskOwner62a230@@QEAAXXZ
// Adapted bodies: none
#include "TaskOwner62a230.h"

// Runs the waiting tasks. A kind of task that asks for it runs only once.
void TaskOwner62a230::RunTasks()
{
    running = true;
    std::uint32_t done = 0;
    TaskPointer   task;
    while (queue.TryPop(task)) {
        if (unk54 != 1) {
            const std::uint32_t flags = task.task->flags;
            const std::uint32_t kind = flags & Task62a230::kKindMask;
            if ((done & kind) == 0) {
                Function62a300(task);
                std::uint32_t next = kind;
                if ((flags & Task62a230::kOnlyOnce) != 0) {
                    next |= done;
                } else {
                    next = done;
                }
                done = next;
            }
        }
    }
    running = false;
}
