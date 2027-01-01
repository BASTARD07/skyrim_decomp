// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the walk along a chain follows the merged unmapped/support/Map5414f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x53fa80 FindClip53fa80
// CI hash: 0x53fa80 ?FindClip53fa80@@YA_NAEBUOwner53f9d0@@AEBQEBX1AEAUClipPair53fa80@@@Z
// Adapted bodies: none
// found, shared, hash, table, items, entry, clip, index: GUESS(low)
#include "FreeFunction_53fa80.h"

// Returns whether the file has the clip and the clip points to an entry that exists. Only then a_pair is filled.
bool FindClip53fa80(const Owner53f9d0& a_owner, const void* const& a_name, const void* const& a_key, ClipPair53fa80& a_pair)
{
    bool                          found = false;
    BSTSmartPointer<Shared5414f0> shared{};
    if (a_owner.map.Find(a_name, shared)) {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
        const ScatterTable_3eb420& table = shared.ptr->unk10;
        if (table.pTable) {
            const BSTScatterTableEntry_3eb420* entry = &table.pTable[hash & (table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key.data == a_key) {
                        // The cast is needed because the merged table keeps its values as numbers.
                        const Clip53fa80* const clip = reinterpret_cast<const Clip53fa80*>(entry->Value);
                        if (clip) {
                            const std::int16_t index = clip->index;
                            if (index >= 0 && static_cast<std::uint32_t>(index) < shared.ptr->unk38.size) {
                                found = true;
                                const PartItem540f60* const items = shared.ptr->unk38.entries;
                                const PartItem540f60* const item = &items[static_cast<std::uint32_t>(index)];
                                a_pair.clip = clip;
                                a_pair.item = item;
                            }
                        }
                        break;
                    }
                    entry = entry->pNext;
                } while (entry != table.pSentinel);
            }
        }
    }
    return found;
}
