// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc5710 BSTaskManager::vfunc_6
// Adapted bodies: none
#include "BSTaskManager_fc5710.h"

// Locks the task manager, forwards the task into the active queue, and releases the lock and task reference.
bool BSTaskManager::vfunc_6(std::uint32_t a_id, ManagedTaskPtr a_task)
{
    TaskSpinLockGuard guard(&taskLock);
    return GetTaskQueue()->EnqueueTask(a_id, a_task);
}
