// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69fb20 Character::Function69fb20
// Adapted bodies: none
#include "Character_69fb20.h"

// Builds an action of kind 2 for this character from the default object at the given index, and hands it to the processor.
void Character::Function69fb20(std::uint8_t index)
{
    BGSDefaultObjectManager* manager = BGSDefaultObjectManager::GetSingleton();
    TESForm* object = manager->initFlags[index] ? manager->objects[index] : nullptr;
    TESActionData data(2, this, static_cast<BGSAction*>(object), nullptr);
    g_3230a38->Function6dfbc0(&data);
}
