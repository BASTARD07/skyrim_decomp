// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3aff20 TESNPC::Function3aff20
// Adapted bodies: none
#include "TESNPC_3aff20.h"

namespace
{
    // The kinds of form told apart here, as plain numbers.
    constexpr std::uint32_t kArmorKind = static_cast<std::uint32_t>(FormType::Armor);
    constexpr std::uint32_t kLightKind = static_cast<std::uint32_t>(FormType::Light);
    constexpr std::uint32_t kWeaponKind = static_cast<std::uint32_t>(FormType::Weapon);
    constexpr std::uint32_t kAmmoKind = static_cast<std::uint32_t>(FormType::Ammo);

    constexpr float kLightRating = 100.0f;
    constexpr float kWholeRating = 1.0f;
    constexpr float kArmorRatingUnit = 0.01f;
}

// guess: how useful an item is to the character: the rating of armor, the strength of a weapon in its hands, and
// fixed values for lights and ammunition.
float TESNPC::Function3aff20(TESNPC* a_npc, TESForm* a_item)
{
    float rating = 0.0f;
    if (a_item) {
        switch (static_cast<std::uint32_t>(a_item->formType)) {
        case kArmorKind: {
            const TESObjectARMO* const armor = dynamic_cast<TESObjectARMO*>(a_item);
            if (armor) {
                rating = armor->armorRating * kArmorRatingUnit;
            }
            break;
        }
        case kLightKind:
            rating = kLightRating;
            break;
        case kWeaponKind: {
            TESObjectWEAP* const weapon = dynamic_cast<TESObjectWEAP*>(a_item);
            if (weapon) {
                // guess: the original hands the character over as the owner of its values, so that no character gives no owner
                ActorValueOwner* const owner = a_npc;
                rating = owner->Function41e980(weapon, kWholeRating, kWholeRating, false);
            }
            break;
        }
        case kAmmoKind:
            if (dynamic_cast<TESAmmo*>(a_item)) {
                rating = kWholeRating;
            }
            break;
        }
    }
    return rating;
}
