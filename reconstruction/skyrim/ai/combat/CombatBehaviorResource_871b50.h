// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling declarations; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveElement, SaveArray, SaveValue, a_value, a_size, count, a_entry, a_thread, a_array: GUESS(low)
// CombatBehaviorResource, CombatBehaviorThread, ThreadEntry, BGSSaveGameBuffer, BSTArray: from the included headers, labelled there
#pragma once

#include "skyrim/ai/combat/CombatBehaviorResource_871c90.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h"

// Writes one plain value in the byte order of the save.
template <class T>
inline void SaveValue(BGSSaveGameBuffer& a_buffer, const T& a_value)
{
    a_buffer.SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
}

// Writes the id of a thread.
inline void SaveElement(BGSSaveGameBuffer& a_buffer, CombatBehaviorThread* const& a_thread)
{
    const std::uint32_t threadID = a_thread->threadID;
    SaveValue(a_buffer, threadID);
}

// Writes the number beside a thread and the id of the thread.
inline void SaveElement(BGSSaveGameBuffer& a_buffer, const CombatBehaviorResource::ThreadEntry& a_entry)
{
    SaveValue(a_buffer, a_entry.first);
    SaveElement(a_buffer, a_entry.second);
}

// Writes the number of elements and then each element; a_size is the counter of a_array and is read only when there is an array; no array counts as an empty one, as in the merged CombatBehaviorSpawnParallel_8709c0.h.
template <class T>
inline void SaveArray(BGSSaveGameBuffer& a_buffer, BSTArray<T, BSTArrayHeapAllocator>* a_array, const std::uint32_t& a_size)
{
    const std::uint32_t count = a_array ? a_size : 0;
    a_buffer.SaveVariable(count);
    for (std::uint32_t i = 0; i < count; i++) {
        SaveElement(a_buffer, (*a_array)[i]);
    }
}
