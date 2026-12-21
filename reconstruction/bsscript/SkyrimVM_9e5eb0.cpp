// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG declarations and lock release).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e5eb0 SkyrimVM::LoadQueuedCallbacks
// Adapted bodies: none
#include "SkyrimVM_9e5eb0.h"

// Loads the queued wait calls (real, menu-mode and game time) and the queued update events (real and game
// time), each list as a count followed by its entries; returns false on any read error.
// The real-time update-event list is always attempted even after a wait-call read fails, and updates ok.
bool SkyrimVM::LoadQueuedCallbacks(HandleReader* a_handles, LoadStorage* a_storage)
{
    constexpr std::uint32_t maxRealTimeOffset = 24 * 60 * 60 * 1000;
    const auto now = GetVMTime();
    const auto menuTime = GetVMMenuModeTime();
    const std::uint32_t gameTime = static_cast<std::uint32_t>(g_gameClock->GetTime() * g_gameTimeScale);
    bool ok;
    {
        SpinLockGuard guard(queuedWaitEventLock);
        std::uint32_t count = 0;
        ok = a_storage->ReadWord(count) == 0;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (!ok) {
                break;
            }
            ok = LoadWait(*a_storage, now, maxRealTimeOffset, queuedWaitCalls);
        }
        if (ok) {
            ok = a_storage->ReadWord(count) == 0;
            for (std::uint32_t i = 0; i < count; ++i) {
                if (!ok) {
                    break;
                }
                ok = LoadWait(*a_storage, menuTime, maxRealTimeOffset, queuedWaitMenuModeCalls);
            }
        }
        if (ok) {
            ok = a_storage->ReadWord(count) == 0;
            for (std::uint32_t i = 0; i < count; ++i) {
                if (!ok) {
                    break;
                }
                ok = LoadWait(*a_storage, gameTime, 0, queuedWaitGameCalls);
            }
        }
    }
    {
        SpinLockGuard guard(queuedOnUpdateEventLock);
        std::uint32_t count = 0;
        ok = a_storage->ReadWord(count) == 0;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (!ok) {
                break;
            }
            ok = LoadUpdate(a_handles, a_storage, now, maxRealTimeOffset, queuedOnUpdateEvents);
        }
    }
    if (ok) {
        SpinLockGuard guard(queuedOnUpdateEventLock);
        std::uint32_t count = 0;
        ok = a_storage->ReadWord(count) == 0;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (!ok) {
                break;
            }
            ok = LoadUpdate(a_handles, a_storage, gameTime, 0, queuedOnUpdateGameEvents);
        }
    }
    return ok;
}
