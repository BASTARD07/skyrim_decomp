// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// 0xfc30e0 IOManager::WaitForTask
// CI hash: 0xfc30e0 ?WaitForTask@IOManager@@QEAAXPEAUBSTask@@@Z
// Adapted bodies: none
#include "IOManager_fc30e0.h"

// Signal and sleep until the task state is no longer 3 or 4, yielding for the first 10000 rounds.
void IOManager::WaitForTask(BSTask* a_task)
{
    std::uint32_t spins = 0;
    for (;;) {
        if (a_task->state != kTaskStateFirstWaiting && a_task->state != kTaskStateLastWaiting) {
            return;
        }
        std::uint32_t one = 1;
        unk40.Signal(&one);
        if (spins < kSpinLimit) {
            ++spins;
            ::Sleep(0);
        } else {
            ::Sleep(1);
        }
    }
}
