// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x538210 BGSStoryManagerQuestNode::Function538210
// Adapted bodies: none
#include "BGSStoryManagerQuestNode_538210.h"

std::uint32_t BGSStoryManagerQuestNode::Function538210(std::uint64_t key)
{
    std::uint32_t result = 0;
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, key);
    if (table.entries) {
        const auto* entry = &table.entries[(table.capacity - 1) & hash];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    result = entry->value;
                    break;
                }
                entry = entry->next;
            } while (entry != table.sentinel && !result);
        }
    }
    return result;
}
