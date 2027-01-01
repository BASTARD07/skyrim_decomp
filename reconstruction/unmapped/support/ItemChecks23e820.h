// Source exposure: mixed (through the included header: community headers and the sources it names; the pinned image listing).
// Code origin: original, from the pinned image listing, over the merged form classes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemChecks23e820, kEmbeddedWeapon, IsEmbeddedWeapon, a_object: GUESS(low)
// TESBoundObject, TESObjectWEAP, FormType, formType, unk19E: from the included headers, labelled there
#pragma once

#include "../../skyrim_shared/forms/TESObjectWEAP.h"

#include <cstdint>

// Questions about an item of an inventory, by its form.
struct ItemChecks23e820
{
    static constexpr std::uint8_t kEmbeddedWeapon = 0x20;  // guess: the weapon is a part of a creature, as its use in the merged TESObjectWEAP::Function28baf0 suggests

    // guess: whether the item is a weapon that is a part of a creature.
    static bool IsEmbeddedWeapon(const TESBoundObject* a_object)
    {
        return a_object->formType == FormType::Weapon && (static_cast<const TESObjectWEAP*>(a_object)->unk19E & kEmbeddedWeapon) != 0;
    }
};
