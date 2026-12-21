// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the accepted views in InventoryChanges.h beside this unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2294f0 InventoryEntryData::GetSlotMask
// Adapted bodies: none
#include "InventoryEntryData_2294f0.h"

// Returns the biped slot mask of the entry's object: the biped component when it has one,
// otherwise a mask derived from the form type.
std::uint32_t InventoryEntryData::GetSlotMask() const
{
    if (BGSBipedObjectForm* biped = object->GetBipedObjectForm()) {
        return biped->bipedModelData.bipedObjectSlots;
    }

    if (!object) {
        return 0;
    }

    switch (std::uint32_t{ object->formType }) {
    case kLightFormType:
        return 0;
    case kWeaponFormType: {
        const std::int32_t type = reinterpret_cast<TESObjectWEAP*>(object)->animationType;
        std::int32_t mask = kWeaponTypeNone;
        if (type != kWeaponTypeNone && type < kWeaponTypeCount) {
            mask = gWeaponSlotMasks[type];
        }
        return mask;
    }
    case kAmmoFormType:
        return kAmmoSlotMask;
    default:
        return 0;
    }
}
