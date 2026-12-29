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

    // NOTE: original quirk, the count of each array is guarded by a test of the address of the member, which is never null.
    BSTArray<CombatBehaviorThread*, BSTArrayHeapAllocator>* const interrupted = &InterruptedThreadStack;
    const std::uint32_t                                           interruptedCount = interrupted ? InterruptedThreadStack.QSize() : 0;
    SaveArray(*a_buffer, *interrupted, interruptedCount);

    BSTArray<ThreadEntry, BSTArrayHeapAllocator>* const threads = &ThreadArray;
    const std::uint32_t                                 threadCount = threads ? ThreadArray.QSize() : 0;
    SaveArray(*a_buffer, *threads, threadCount);
}
