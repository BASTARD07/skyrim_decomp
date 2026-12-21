// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x98ef20 UISaveLoadManager::~UISaveLoadManager
// CI hash: 0x98ef20 ??1UISaveLoadManager@@UEAA@XZ
// Adapted bodies: none
#include "UISaveLoadManager_98ef20.h"

// Unregisters the save-load event sink before tearing down members and singleton state.
UISaveLoadManager::~UISaveLoadManager()
{
    GetSaveLoadService()->eventSource.RemoveEventSink(this);
}
