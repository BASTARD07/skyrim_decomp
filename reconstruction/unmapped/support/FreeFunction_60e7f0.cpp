// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x60e7f0 Function60e7f0
#include "FreeFunction_60e7f0.h"

// Lets every job thread finish its work; the merged function at 0x60ebd0 has the same steps.
inline void WaitForJobThreads60e7f0()
{
    Function6e4c10();
    for (std::uint32_t i = 0; i < kJobThreadCount; ++i) {
        g_jobThreads60e7f0[static_cast<std::int32_t>(i)]->Functionebb260();
    }
}

// Frees every entry of the array and leaves the entries empty.
inline void FreeJobThreads60e7f0(JobThreadArray60e7f0& a_threads)
{
    for (JobListThread60e7f0*& thread : a_threads) {
        if (thread) {
            delete thread;
            thread = nullptr;
        }
    }
}

// Shuts the job threads down: waits for them, frees them and stops the thread that shares the lock.
void Function60e7f0()
{
    WaitForJobThreads60e7f0();

    FreeJobThreads60e7f0(g_jobArrayData);

    ThreadLockState60e7f0* state = g_threadLockOwnerState;
    WaitForSingleObjectEx(state->releaseEvent, 0xFFFFFFFF, 0);
    state->quit = true;
    SetEvent(state->grantEvent);
    while (state->IsRunning()) {
        Sleep(0);
    }
    if (g_threadLockOwnerState) {
        g_threadLockOwnerState->~ThreadLockState60e7f0();
        g_threadLockOwnerState = nullptr;
    }

    for (std::uint32_t i = 0; i < kJobThreadCount; ++i) {
        g_jobThreads60e7f0[i].reset();
    }
}
