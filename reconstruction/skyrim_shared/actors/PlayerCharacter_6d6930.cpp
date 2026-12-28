// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6d6930 PlayerCharacter::Function6d6930
// Adapted bodies: none
#include "PlayerCharacter_6d6930.h"

// guess: lets the held object act while no equip slot is taken and the perks allow it; tells whether it worked.
bool PlayerCharacter::Function6d6930(void* a_arg)
{
    bool                 result = false;
    MountedObject* const object = currentObject;
    if (object) {
        bool          free = true;
        std::uint8_t  taken = 0;
        std::uint32_t i = 0;
        // Scans the four equip slots and stops once one of them is taken.
        do {
            if (!free) {
                break;
            }
            EquipSlotObject* const slot = equipSlots[i];
            if (slot) {
                const std::uint32_t index = slot->GetSlotIndex();
                if (slot->unk28) {
                    taken |= 1 << index;
                }
            }
            ++i;
            free = taken == 0;
        } while (i < 4);
        if (taken == 0 && object == expectedObject && object->GetBlockingState() == 0) {
            bool allowed = true;
            if (this == g_thePlayer31df300) {
                float value = 0.0f;
                HandleEntryPoint(0x4B, g_dummyRef3230778, object, &value);
                allowed = value != 0.0f;
            }
            if (allowed) {
                if (process && currentObject && !currentObject->IsHeld()) {
                    process->Function6f6400(true);
                }
                MountedObject* const held = currentObject;
                result = GetMagicCaster(0)->Function5ca260(held, a_arg, false);
                if (process && currentObject && !currentObject->IsHeld()) {
                    process->Function6f6400(result);
                }
            }
        }
    }
    return result;
}
