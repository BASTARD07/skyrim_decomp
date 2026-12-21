// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x622f30 BGSSaveLoadManager::Load_Impl
// CI hash: 0x622f30 ?Load_Impl@BGSSaveLoadManager@@QEAA_NPEBDHI_N@Z
// Adapted bodies: none
#include "BGSSaveLoadManager_622f30.h"

// Notifies listeners, builds the save file path, configures load options, and queues the load request.
bool BGSSaveLoadManager::Load_Impl(const char* a_name, std::int32_t a_unused, std::uint32_t a_slot, bool a_checkMissing)
{
    (void)a_unused;
    SaveLoadEvent event;
    event.type = 2u;
    event.unk01 = 0u;
    eventDispatcher.Notify(&event);

    SavePathBuffer pathBuffer;
    GetSaveStorageDevice()->BuildPath(a_name, &pathBuffer, 0u, false);

    SaveLoadRequest request(0u, 0u, 0u);
    request.SetCheckMissing(a_checkMissing || !g_skipMissingContentCheck);
    request.SetSlot(a_slot);
    GetSaveStorageDevice()->QueueLoad(&pathBuffer, &request);
    return true;
}
