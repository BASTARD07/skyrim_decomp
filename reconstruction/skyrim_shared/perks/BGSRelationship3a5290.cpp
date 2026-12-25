// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3a5290 BGSRelationship3a5290::GetRelationship
// CI hash: 0x3a5290 ?GetRelationship@BGSRelationship3a5290@@SAPEAV1@PEAVTESNPC3a5290@@0@Z
// Adapted bodies: none.
#include "BGSRelationship3a5290.h"

// Finds the relationship between two actor bases, or null.
BGSRelationship3a5290* BGSRelationship3a5290::GetRelationship(TESNPC3a5290* a_npc1, TESNPC3a5290* a_npc2)
{
    BGSRelationship3a5290* relationship = nullptr;
    if (a_npc1 && a_npc2) {
        const std::uint64_t key = RelationshipKey3a5290(a_npc1->formID, a_npc2->formID);
        bool found = false;
        std::uint32_t hash;
        ComputeHash64(&hash, key);
        if (g_relationshipMap._entries) {
            const RelationshipTable3a5290::entry_type* entry = &g_relationshipMap._entries[hash & (g_relationshipMap._capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        relationship = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != g_relationshipMap._sentinel);
            }
        }
    }
    return relationship;
}
