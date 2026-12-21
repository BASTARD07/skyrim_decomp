// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e1f40 SkyrimVM::GetRealTimeUpdateInterval
// Adapted bodies: none
#include "SkyrimVM_9e1f40.h"

bool SkyrimVM::GetRealTimeUpdateInterval(std::uint64_t handle, float& interval)
{
    constexpr std::uint32_t kNotFound = static_cast<std::uint32_t>(-1);
    UpdateRegistrationRef registration;
    UpdateLockGuard lock(queuedOnUpdateEventLock);

    std::uint32_t index;
    queuedOnUpdateEvents.FindIndex(handle, index);
    const bool found = index != kNotFound;
    if (found) {
        registration.Assign(queuedOnUpdateEvents.entries[index].entry);
        interval = static_cast<float>(registration.entry->updateTime) * 0.001f;
    }
    return found;
}
