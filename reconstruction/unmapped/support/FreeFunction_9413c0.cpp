// Source exposure: mixed (the pinned image listing; community headers and sibling names through the included BSTArray header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9413c0 WornArmorSnapshot_9413c0::WornArmorSnapshot_9413c0
// Adapted bodies: none
#include "FreeFunction_9413c0.h"

namespace
{
    // Rounds a non-negative rating to the nearest whole number, half up.
    inline float RoundFloat_9413c0(float a_value)
    {
        const int base = static_cast<int>(a_value);
        const int extra = (a_value - static_cast<float>(base) >= 0.5f) ? 1 : 0;
        return static_cast<float>(base + extra);
    }
}

// Captures armor rating, warmth rating, and item value across all 32 player biped slots.
WornArmorSnapshot_9413c0::WornArmorSnapshot_9413c0()
{
    constexpr std::uint32_t kSlotCount = 32;
    constexpr std::uint8_t  kFormTypeArmor = 0x1A;

    armorSlots.SetSize(kSlotCount);
    warmthSlots.SetSize(kSlotCount);

    for (std::uint32_t slot = 0; slot < kSlotCount; ++slot) {
        BipedAnim_9413c0* const biped = *g_player_9413c0->GetBiped(false);
        BipedSlot_9413c0* const bipedSlot = biped->GetSlot(static_cast<std::int32_t>(slot));
        if (bipedSlot && bipedSlot->item && bipedSlot->item->formType == kFormTypeArmor) {
            InventoryEntry_9413c0* const entry = g_player_9413c0->extraList.GetInventoryChanges()->GetWornItem(static_cast<std::int32_t>(slot), false, false, false);
            const bool                     isWorn = entry && entry->IsWorn();

            armorSlots[slot].rating = (entry && isWorn) ? RoundFloat_9413c0(g_player_9413c0->GetArmorValue(entry)) : 0.0f;
            armorSlots[slot].form = bipedSlot->item;
            slotValues[slot] = entry ? entry->GetValue() : 0;
            warmthSlots[slot].rating = (entry && entry->object && isWorn) ? RoundFloat_9413c0(GetWarmthRating_9413c0(entry->object)) : 0.0f;
            warmthSlots[slot].form = bipedSlot->item;

            delete entry;
        } else {
            armorSlots[slot].rating = 0.0f;
            armorSlots[slot].form = nullptr;
            warmthSlots[slot].rating = 0.0f;
            warmthSlots[slot].form = nullptr;
            slotValues[slot] = 0;
        }
    }
}
