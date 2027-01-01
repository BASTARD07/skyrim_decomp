// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names, names in the 2013 symbol map, sibling-build symbol names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf9120 JobQueue_bf9120::ReserveForType
// Adapted bodies: none.
#include "JobQueue_bf9120.h"

// Enters the critical section at the start of the queue and gives its data. The room for a local copy is not
// used. Also compared as hkJobQueue::lockQueue in hkJobQueue_bf9f60.cpp.
// noinline: own body at 0xbf9f60; the image calls it from ReserveForType. The body stands here because the caller's last call is compiled
// differently when the function is only declared.
__declspec(noinline) inline QueueData_bf9b90* JobQueue_bf9120::LockData(QueueData_bf9b90*)
{
    EnterCriticalSection(this);
    return data;
}

// Makes room for jobs of one type: in the common queue of the type, in all custom queues and in the shared ones.
void JobQueue_bf9120::ReserveForType(std::int32_t a_type, std::int32_t a_capacity)
{
    QueueData_bf9b90        localData;
    QueueData_bf9b90* const queues = LockData(&localData);

    queues->slots[firstTypeQueue + a_type].Reserve(a_capacity);
    for (std::int32_t i = 0; i < numCustomQueues; ++i) {
        queues->slots[customQueues[i].queueIndex].Reserve(a_capacity);
    }
    for (std::int32_t i = firstSharedQueue; i < endSharedQueue; ++i) {
        queues->slots[i].Reserve(a_capacity);
    }

    UnlockData(queues);
}
