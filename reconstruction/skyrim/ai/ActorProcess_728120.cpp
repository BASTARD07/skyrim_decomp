// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; the executable's RTTI; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x728120 ActorProcess::AddPerkEntry
// Adapted bodies: none
#include "ActorProcess_728120.h"

// Keeps an entry point perk entry in the sorted array of its entry point. The arrays are made on first use.
void ActorProcess::AddPerkEntry(BGSPerkEntry* a_entry)
{
    if (!middleHigh) {
        return;
    }
    if (!middleHigh->perkData) {
        middleHigh->perkData = new AIPerkData;
    }
    if (a_entry && a_entry->GetType() == PERK_ENTRY_TYPE::kEntryPoint) {
        const std::uint8_t entryPoint = static_cast<BGSEntryPointPerkEntry*>(a_entry)->entryData.entryPoint;
        if (entryPoint < AIPerkData::kEntryPointCount) {
            PerkEntryArray& entries = middleHigh->perkData->perkEntryArrays[entryPoint];
            std::uint32_t   index = BSTArrayBase::kNoIndex;
            if (entries.QSize() == 0) {
                index = 0;
            } else {
                int low = 0;
                int high = static_cast<int>(entries.QSize()) - 1;
                while (low <= high && index == BSTArrayBase::kNoIndex) {
                    const int middle = low + ((high - low) >> 1);
                    const int order = a_entry->CompareOrder(*entries[middle]);
                    if (order > 0) {
                        low = middle + 1;
                    } else if (order < 0) {
                        high = middle - 1;
                    } else {
                        index = middle;
                    }
                }
                if (index == BSTArrayBase::kNoIndex) {
                    index = low;
                }
            }
            // NOTE: original: an index is always set here. The test is probably left from a search helper that can fail.
            if (index != BSTArrayBase::kNoIndex) {
                entries.InsertAt(index, a_entry);
            }
        }
    }
}
