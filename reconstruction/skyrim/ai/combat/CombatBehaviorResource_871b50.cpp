// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling declarations; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x871b50 CombatBehaviorResource::SaveGame
// CI hash: 0x871b50 ?SaveGame@CombatBehaviorResource@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatBehaviorResource_871b50.h"

// Writes the owner, the interrupted threads and all threads of the resource.
void CombatBehaviorResource::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    const std::uint32_t ownerID = owner ? owner->threadID : kNoThread;
    SaveValue(*a_buffer, ownerID);

    SaveArray(*a_buffer, &InterruptedThreadStack, InterruptedThreadStack.iSize);
    SaveArray(*a_buffer, &ThreadArray, ThreadArray.iSize);
}
