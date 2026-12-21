// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x47bf20 CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_::Func2
// Adapted bodies: none
#include "CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak__47bf20.h"

#include <intrin.h>

// Stops the active cloak spell and releases the stored reference-counted object when conditions hold.
void CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_::Func2(
    Actor47bf20* const* actorRef)
{
    Actor47bf20* const actor = *actorRef;
    if (actor->Check673b40() && activeFlag != 0 && actor->vtable->GetTarget(actor) != nullptr) {
        activeFlag = 0;
        actor->StopSpell(2U);
        RefObj47bf20* const old = refPtr;
        if (old != nullptr) {
            refPtr = nullptr;
            // Atomically decrement the reference count before deleting the last owner.
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                delete old;
            }
        }
    }
}
