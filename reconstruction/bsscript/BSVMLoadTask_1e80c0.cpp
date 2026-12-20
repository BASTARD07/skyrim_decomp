// Source exposure: mixed (CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1e80c0 BSVMLoadTask::Function1e80c0
// Adapted bodies: none
#include "BSVMLoadTask_1e80c0.h"

void BSVMLoadTask::Function1e80c0()
{
    LoadTaskQueue1e80c0& queue = g_loadTaskGlobals1e80c0->queue;

    MemStorage1e80c0  storage(size28, data18);

    storage.swapBytes = nested20->flag;

    LoadHolder1e80c0  holder(nested20);

    queue.Enqueue(arg30, &holder, &storage);
}
