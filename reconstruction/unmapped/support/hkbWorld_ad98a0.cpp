// Source exposure: mixed (CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xad98a0 hkbWorld::step
// Adapted bodies: none
#include "hkbWorld_ad98a0.h"

// Steps the behavior world inside a timer: on the job queue when a queue and a thread pool are
// both given, otherwise on the calling thread.
void hkbWorld::step(float deltaTime, hkJobQueue* jobQueue, hkJobThreadPool* threadPool)
{
    hkTimerCommandAdd(g_timerStepWorld);
    if (jobQueue && threadPool) {
        stepMultithreaded(deltaTime, jobQueue, threadPool);
    } else {
        stepSingleThreaded(deltaTime);
    }
    hkTimerCommandAdd(g_timerEnd);
}
