// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG declarations and lock release).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e68b0 SkyrimVM::LoadSleepRegistrations
// Adapted bodies: none
#include "SkyrimVM_9e68b0.h"

// Restore the sleep event registrations and retain their handles.
bool SkyrimVM::LoadSleepRegistrations(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(registeredSleepEventsLock);
    std::uint32_t count = 0;
    bool ok = a_storage->ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
    VMHandle handle = handlePolicy.EmptyHandle();

    for (std::uint32_t i = 0; i < count && ok; ++i) {
        ok = a_handles->ReadHandle(*a_storage, handle);
        if (ok) {
            bool inserted;
            sleepEventHandles.Insert(handle, handle, inserted);
            handlePolicy.PersistHandle(handle);
        }
    }
    return ok;
}
