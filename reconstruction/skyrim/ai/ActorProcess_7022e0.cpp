// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; all names guessed.
// 0x7022e0 ActorProcess::Function7022e0
// Adapted bodies: none
#include "ActorProcess_7022e0.h"

// Clears the high-process tracked object reference under a scoped thread-local memory context.
void ActorProcess::Function7022e0()
{
    if (high && high->trackedObject) {
        MemoryContextScope scope(0x34u);
        high->trackedObject.Reset();
    }
}
