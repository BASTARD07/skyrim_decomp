// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ffba0 Character::sub_1402A5E40
// Adapted bodies: none
#include "Character_2ffba0.h"

// The actor's health value; for a non-actor reference, the health form's value or its ExtraHealth override.
float Character::sub_1402A5E40()
{
    Character* actor = formType == FormType::ActorCharacter ? this : nullptr;
    if (actor) {
        if (actor->actorState1.lifeState == ACTOR_LIFE_STATE::kEssentialDown) {
            return g_float1b5bf14;
        }
        return actor->GetActorValue(ActorValue::kHealth);
    }
    TESHealthForm* healthForm = dynamic_cast<TESHealthForm*>(objectReference);
    if (healthForm) {
        ExtraHealth* extra = static_cast<ExtraHealth*>(extraList.GetExtraData(static_cast<std::uint32_t>(ExtraDataType::kHealth)));
        if (extra) {
            return extra->health;
        }
        return static_cast<float>(healthForm->Slot4());
    }
    return g_float17e2820;
}
