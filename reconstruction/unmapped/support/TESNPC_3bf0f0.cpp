// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x3bf0f0 TESNPC::GetUniqueActor
// Adapted bodies: none
#include "TESNPC_3bf0f0.h"

// Looks up the unique actor instance associated with this NPC under the global unique-actor read lock.
Actor_3bf0f0* TESNPC::GetUniqueActor(const TESNPC* a_npc)
{
    Actor_3bf0f0* result = nullptr;
    if (a_npc != nullptr) {
        ReadLockGuard_3bf0f0 guard(g_uniqueActorLock_3bf0f0);
        std::uint32_t        hash;
        HashPointer_ce25f0(&hash, a_npc);

        const UniqueActorEntry_3bf0f0* const entries = g_uniqueActorEntries_3bf0f0;
        if (entries != nullptr) {
            const UniqueActorEntry_3bf0f0* entry = &entries[hash & (g_uniqueActorCapacity_3bf0f0 - 1u)];
            if (entry->next != nullptr) {
                const UniqueActorEntry_3bf0f0* const sentinel = g_uniqueActorSentinel_3bf0f0;
                bool                                 found = false;
                do {
                    if (entry->key == a_npc) {
                        result = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
    }
    return result;
}
