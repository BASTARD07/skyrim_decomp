// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e4760 SkyrimVM::SaveGame
// 0x9e4c90 SkyrimVM::SaveScheduledEvents
// 0x9e4ff0 SkyrimVM::SaveUserLogMap
// 0x9e5250 SkyrimVM::SaveQueuedLOSChecks
// 0x9e5370 SkyrimVM::SaveSleepRegistrations
// 0x9e5540 SkyrimVM::SaveStatsRegistrations
// 0x9e5710 SkyrimVM::SaveInventoryEventFilters
// CI hash: 0x9e4760 ?SaveGame@SkyrimVM@@QEAA_NPEAVBSStorage@@_N@Z
// CI hash: 0x9e4c90 ?SaveScheduledEvents@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@SkyrimScript@@PEAVBSStorage@@@Z
// CI hash: 0x9e4ff0 ?SaveUserLogMap@SkyrimVM@@QEAA_NPEAVBSStorage@@@Z
// CI hash: 0x9e5250 ?SaveQueuedLOSChecks@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@SkyrimScript@@PEAVBSStorage@@@Z
// CI hash: 0x9e5370 ?SaveSleepRegistrations@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@SkyrimScript@@PEAVBSStorage@@@Z
// CI hash: 0x9e5540 ?SaveStatsRegistrations@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@SkyrimScript@@PEAVBSStorage@@@Z
// CI hash: 0x9e5710 ?SaveInventoryEventFilters@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@SkyrimScript@@PEAVBSStorage@@@Z
// Labels: SkyrimVM_9e4760.h.
// SleepEventSaveFunctor, TrackedStatsEventSaveFunctor, QSuccess: SYMBOLS(tesv-2013-map)
// kSaveVersion, kScriptMemoryContext, kMillisecondsPerDay, success, entry, end, savedVM, context, guard, saved, state, saveEvent, menuNow, gameNow: GUESS(low)
#include "SkyrimVM_9e4760.h"

namespace
{
    // The version of the script state that this game writes.
    constexpr std::uint16_t kSaveVersion = 5;
    constexpr std::uint32_t kScriptMemoryContext = 20;
    constexpr std::uint32_t kMillisecondsPerDay = 86400000;

    // Writes each handle that registered for sleep events until one fails.
    class SleepEventSaveFunctor
    {
    public:
        SleepEventSaveFunctor(BSStorage& a_storage, const BSScript::IHandleReaderWriter& a_handles) :
            success(true), storage(a_storage), handles(a_handles)
        {}

        bool QSuccess() const { return success; }

        BSContainer::ForEachResult operator()(VMHandle a_handle)
        {
            success = handles.WriteHandle(storage, a_handle);
            return success ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
        }

    private:
        bool success;                                  // 00
        BSStorage& storage;                            // 08
        const BSScript::IHandleReaderWriter& handles;  // 10
    };

    // Writes each handle that registered for tracked statistics until one fails.
    class TrackedStatsEventSaveFunctor
    {
    public:
        TrackedStatsEventSaveFunctor(BSStorage& a_storage, const BSScript::IHandleReaderWriter& a_handles) :
            success(true), storage(a_storage), handles(a_handles)
        {}

        bool QSuccess() const { return success; }

        BSContainer::ForEachResult operator()(VMHandle a_handle)
        {
            success = handles.WriteHandle(storage, a_handle);
            return success ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
        }

    private:
        bool success;                                  // 00
        BSStorage& storage;                            // 08
        const BSScript::IHandleReaderWriter& handles;  // 10
    };
}

// Saves the entries until one of them fails.
inline void UpdateQueue::SaveEntries(SaveUpdateState& a_state) const
{
    if (count != 0) {
        UpdateDataEvent* const* entry = entries;
        UpdateDataEvent* const* const end = entries + count;
        while (entry != end && a_state.SaveEntry(*entry) == BSContainer::ForEachResult::kContinue) {
            ++entry;
        }
    }
}

// Writes the script machine, the version and then every queue and registration; a_measureOnly asks only for the size.
// Returns false as soon as one part cannot be written.
bool SkyrimVM::SaveGame(BSStorage* a_storage, bool a_measureOnly)
{
    if (a_measureOnly) {
        logger.PostMessage(g_text_19925a0, 0);
    } else {
        logger.PostMessage(g_text_19925c0, 0);
    }

    SkyrimScript::SaveFileHandleReaderWriter handles;
    const bool savedVM = saveLoadInterface->Save(a_storage, &handles, a_measureOnly);
    AutoMemContext context(kScriptMemoryContext);
    return savedVM && a_storage->WriteValue(kSaveVersion) == BSStorageDefs::ErrorCode::kNone &&
           SaveScheduledEvents(&handles, a_storage) &&
           SaveUserLogMap(a_storage) &&
           SaveDeferredQueues(a_storage) &&
           SaveQueuedLOSChecks(&handles, a_storage) &&
           SaveSleepRegistrations(&handles, a_storage) &&
           SaveStatsRegistrations(&handles, a_storage) &&
           SaveInventoryEventFilters(&handles, a_storage) &&
           SaveAdditionalState(a_storage) &&
           g_savedHandles->Save(&handles, a_storage) &&
           g_savedSectionB->Save(a_storage) &&
           g_savedSectionC->Save(a_storage) &&
           g_savedSectionD->Save(a_storage);
}

// Saves the waiting calls of the three clocks under their lock, then the scheduled updates of two clocks under theirs.
bool SkyrimVM::SaveScheduledEvents(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    const std::uint32_t now = GetCurrentVMTime();
    const std::uint32_t menuNow = GetCurrentVMMenuModeTime();
    const std::uint32_t gameNow = GetCurrentVMGameTime();
    bool saved;
    {
        BSSpinLockGuard guard(queuedWaitEventLock);
        saved = a_storage->WriteValue(queuedWaitCalls.count) == BSStorageDefs::ErrorCode::kNone;
        if (saved) {
            SaveWaitState state{ a_storage, now, kMillisecondsPerDay, impl };
            queuedWaitCalls.SaveEntries(state);
            saved = state.saved;
        }
        saved = saved && a_storage->WriteValue(queuedWaitMenuModeCalls.count) == BSStorageDefs::ErrorCode::kNone;
        if (saved) {
            SaveWaitState state{ a_storage, menuNow, kMillisecondsPerDay, impl };
            queuedWaitMenuModeCalls.SaveEntries(state);
            saved = state.saved;
        }
        saved = saved && a_storage->WriteValue(queuedWaitGameCalls.count) == BSStorageDefs::ErrorCode::kNone;
        if (saved) {
            SaveWaitState state{ a_storage, gameNow, 0, impl };
            queuedWaitGameCalls.SaveEntries(state);
            saved = state.saved;
        }
    }
    if (saved) {
        BSSpinLockGuard guard(queuedOnUpdateEventLock);
        saved = a_storage->WriteValue(queuedOnUpdateEvents.count) == BSStorageDefs::ErrorCode::kNone;
        if (saved) {
            SaveUpdateState state{ a_storage, now, kMillisecondsPerDay, a_handles, impl };
            queuedOnUpdateEvents.SaveEntries(state);
            saved = state.saved;
        }
        if (saved) {
            saved = a_storage->WriteValue(queuedOnUpdateGameEvents.count) == BSStorageDefs::ErrorCode::kNone;
            if (saved) {
                SaveUpdateState state{ a_storage, gameNow, 0, a_handles, impl };
                queuedOnUpdateGameEvents.SaveEntries(state);
                saved = state.saved;
            }
        }
    }
    return saved;
}

// Saves the names of the user logs under their lock: the number, then each entry.
bool SkyrimVM::SaveUserLogMap(BSStorage* a_storage)
{
    BSSpinLockGuard guard(userLogMapLock);
    bool saved = a_storage->WriteValue(userLogMap.Size()) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SaveMapState state{ true, a_storage };
        userLogMap.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}

// Saves both render-safe queues under their lock, then both post-render queues under theirs.
// The function itself stands in bsscript/SkyrimVM_9e5110.cpp (0x9e5110); SaveGame has it folded in.
inline bool SkyrimVM::SaveDeferredQueues(BSStorage* a_storage)
{
    bool saved;
    {
        BSSpinLockGuard guard(renderSafeQueueLock);
        saved = SaveDeferredQueue(a_storage, renderSafeQueueToReadFrom) &&
                SaveDeferredQueue(a_storage, renderSafeQueueToWriteTo);
    }

    BSSpinLockGuard guard(postRenderQueueLock);
    return saved &&
           SaveDeferredQueue(a_storage, postRenderQueueToReadFrom) &&
           SaveDeferredQueue(a_storage, postRenderQueueToWriteTo);
}

// Saves the queued line-of-sight checks under their lock: the number, then each entry.
bool SkyrimVM::SaveQueuedLOSChecks(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(queuedLOSEventCheckLock);
    bool saved = a_storage->WriteValue(queuedLOSEventChecks.size) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SaveHandleState state{ true, a_storage, a_handles };
        queuedLOSEventChecks.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}

// Saves the handles that registered for sleep events under their lock: the number, then each handle.
bool SkyrimVM::SaveSleepRegistrations(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(registeredSleepEventsLock);
    bool saved = a_storage->WriteValue(registeredSleepEvents.QSize()) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SleepEventSaveFunctor saveEvent(*a_storage, *a_handles);
        registeredSleepEvents.ForEach(saveEvent);
        saved = saveEvent.QSuccess();
    }
    return saved;
}

// Saves the handles that registered for tracked statistics under their lock: the number, then each handle.
bool SkyrimVM::SaveStatsRegistrations(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(registeredStatsEventsLock);
    bool saved = a_storage->WriteValue(registeredStatsEvents.QSize()) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        TrackedStatsEventSaveFunctor saveEvent(*a_storage, *a_handles);
        registeredStatsEvents.ForEach(saveEvent);
        saved = saveEvent.QSuccess();
    }
    return saved;
}

// Saves the inventory event filters under their lock: the number, then each entry.
bool SkyrimVM::SaveInventoryEventFilters(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(InventoryEventFilterMapLock);
    bool saved = a_storage->WriteValue(InventoryEventFilterMap.Size()) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SaveHandleState state{ true, a_storage, a_handles };
        InventoryEventFilterMap.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}
