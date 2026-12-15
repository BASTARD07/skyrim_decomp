// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1536e0 BGSEquipSlot::Function1536e0
// CI hash: 0x1536e0 ?Function1536e0@BGSEquipSlot@@QEBAIXZ
// Adapted bodies: none
#include "BGSEquipSlot_1536e0.h"

// Returns 0, 1 or 2 when this is one of three known slots, else recurses into the first parent slot, else 3.
std::uint32_t BGSEquipSlot::Function1536e0() const
{
    if (this == GetEquipSlotByIndex(kSlotIndexA)) {
        return 0;
    }
    if (this == GetEquipSlotByIndex(kSlotIndexB)) {
        return 1;
    }
    if (this == GetEquipSlotByIndex(kSlotIndexC)) {
        return 2;
    }
    return parentSlots.size != 0 ? parentSlots[0]->Function1536e0() : 3;
}
