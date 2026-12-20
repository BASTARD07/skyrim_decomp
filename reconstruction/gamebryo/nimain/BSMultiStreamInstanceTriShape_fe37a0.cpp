// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe37a0 BSMultiStreamInstanceTriShape::RemoveGroup
// Adapted bodies: none
#include "BSMultiStreamInstanceTriShape_fe37a0.h"

void BSMultiStreamInstanceTriShape::RemoveGroup(std::uint32_t groupIndex)
{
    GroupLockGuard guard(g_groupLock332e210);
    if (groupIndex < instanceGroups._size) {
        InstanceGroup** data = instanceGroups._data;
        InstanceGroup* group = data[groupIndex];
        delete group;
        instanceGroups._data[groupIndex] = nullptr;
        --activeGroupCount;
    }
}
