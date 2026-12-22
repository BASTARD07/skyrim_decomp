// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfc8310 BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase
// CI hash: 0xfc8310 ??0BSQueuedResourceCollectionBase@@QEAA@PEAX00@Z
// Adapted bodies: none.
#include "BSQueuedResourceCollectionBase_fc8310.h"

BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase(void* a_arg1, void* a_arg2, void* a_arg3) :
    QueuedFile(5, nullptr, a_arg3),
    pendingCount(0),
    needNotifyFlag(false),
    unk55(1)
{
}
