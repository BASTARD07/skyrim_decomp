// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x75d0a0 Function75d0a0
// Adapted bodies: none
#include "FreeFunction_75d0a0.h"

// Snapshots the actor's equipped spells, voice, extra slots, and inventory state into savedEquip.
void Function75d0a0(Actor_75d0a0* a_actor)
{
    if (!a_actor->savedEquip) {
        a_actor->savedEquip = new SavedEquip_75d0a0();
    }

    a_actor->savedEquip->slots[0] = a_actor->equippedSpells[0];
    a_actor->savedEquip->slots[1] = a_actor->equippedSpells[1];
    a_actor->savedEquip->slots[2] = a_actor->equippedSpells[2];
    a_actor->savedEquip->slots[3] = a_actor->equippedSpells[3];
    a_actor->savedEquip->voiceSlot = a_actor->equippedVoice;
    a_actor->savedEquip->slot20 = a_actor->equippedItem1F8;

    if (InventoryChanges_75d0a0* const inv = a_actor->extraList.GetInventoryChanges()) {
        inv->Function2381a0();
    }

    for (std::uint32_t i = 0; i < 2; ++i) {
        a_actor->savedEquip->extraSlots[i] = a_actor->extraData[i];
    }
}
