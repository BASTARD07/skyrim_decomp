// Near miss: 83.53% | inline-set
// Source exposure: mixed (project sources and pinned image listing).
// Code origin: original reconstruction using the existing ProcessLists declarations.
// SPDX-License-Identifier: CC0-1.0
// 0x782900 Function782900
// Adapted bodies: none
// total, lastFaction, type, head, node, crime, handle, criminal, faction, message: GUESS(low)
#include "include/782900/FreeFunction_782900.h"

// Remove the selected crime records and report the total when it is nonzero.
void Function782900(ProcessLists* a_lists)
{
    std::uint32_t total = 0;
    TESFaction* lastFaction = nullptr;
    for (std::uint32_t type = 0; type < static_cast<std::uint32_t>(CRIME_TYPE::kTotal); ++type) {
        CrimeList* head = a_lists->globalCrimes[type];
        CrimeList* node = head;
        while (node && node->item) {
            Crime* crime = node->item;
            if (Function7b7550(crime)) {
                const ActorHandle handle = crime->criminal;
                ActorRefPtr criminal(handle);
                TESFaction* faction = crime->crimeFaction;
                if (faction && criminal) {
                    criminal->RemoveCrimeGoldValue(faction, Function7b7810(crime), -static_cast<std::int32_t>(crime->amount));
                    lastFaction = crime->crimeFaction;
                    if (crime->actorsKnowOfCrime.QSize() > 0 || crime->type == CRIME_TYPE::kAttack) {
                        total += crime->amount;
                    }
                }
                crime->ClearActorKnowList();
                head->Remove(crime);
                delete crime;
                node = head;
            } else {
                node = node->next;
            }
        }
    }

    if (total) {
        char message[260];
        BSsprintf(message, sizeof(message), g_format192d5d8, g_message20af9e0, total, g_reason20af9f8,
            lastFaction ? lastFaction->fullName.GetFullName() : g_fallbackName17e3be0);
        ShowNotification991a30(message, nullptr, true);
    }
    a_lists->crimeUpdateTimer = 1.0f;
}
