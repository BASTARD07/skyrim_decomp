// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfc6b30 IOManager::Functionfc6b30
// CI hash: 0xfc6b30 ?Functionfc6b30@IOManager@@QEAA_NPEAVIOManagerTask@@@Z
// Adapted bodies: none
#include "IOManager_fc6b30.h"

static constexpr std::int32_t kStateDone = 6;
static constexpr std::int64_t kClearIdMask = -0x10000;

// Run the task and assign it a fresh id from the global counter until it finishes or is handled.
bool IOManager::Functionfc6b30(IOManagerTask* a_task)
{
    if (unkE8 != kStateDone && static_cast<std::uint8_t>(a_task->packed10 >> 16) <= unkE8) {
        a_task->bytes10[2] = 0;
    }
    a_task->Function07();
    while (a_task->unkC != kStateDone) {
        if (Functionfc2c50(a_task)) {
            break;
        }
        std::int64_t id = static_cast<std::uint16_t>(_InterlockedIncrement(reinterpret_cast<long volatile*>(&gTaskCounter))); // volatile: atomic counter increment
        a_task->packed10 = id + (a_task->packed10 & kClearIdMask);
    }
    return true;
}
