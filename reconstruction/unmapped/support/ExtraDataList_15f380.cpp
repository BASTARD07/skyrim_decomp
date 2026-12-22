// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f380 ExtraDataList::AddOrSetExtraContainerChangesData
// CI hash: 0x15f380 ?AddOrSetExtraContainerChangesData@ExtraDataList@@QEAAPEAVExtraContainerChanges@@PEAX@Z
// Adapted bodies: none
#include "ExtraDataList_15f380.h"

// Updates an existing container-changes extra entry or creates and adds a new one under the write lock.
ExtraContainerChanges* ExtraDataList::AddOrSetExtraContainerChangesData(void* a_changes)
{
    ExtraTagScope tagScope(0x61U);
    ExtraWriteLockGuard lockGuard(&lock18);

    ExtraContainerChanges* extra = GetByType(0x10U);
    if (extra != nullptr) {
        extra->SetData(a_changes);
    } else {
        extra = new ExtraContainerChanges(a_changes);
        AddExtra(extra);
    }
    return extra;
}
