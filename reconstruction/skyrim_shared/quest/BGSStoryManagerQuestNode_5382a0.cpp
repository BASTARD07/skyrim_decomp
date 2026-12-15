// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5382a0 BGSStoryManagerQuestNode::Function5382a0
// CI hash: 0x5382a0 ?Function5382a0@BGSStoryManagerQuestNode@@QEAAMPEBX@Z
// Adapted bodies: none
#include "BGSStoryManagerQuestNode_5382a0.h"

// Walks the bucket chain of the key and returns its stored value, or zero when absent.
float BGSStoryManagerQuestNode::Function5382a0(const void* key)
{
    float result = 0.0f;
    std::uint32_t hash;
    HashKeyce25f0(&hash, key);
    if (entries) {
        const FloatEntry5382a0* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == key) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return result;
}
