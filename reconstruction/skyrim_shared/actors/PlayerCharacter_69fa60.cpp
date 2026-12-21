// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69fa60 PlayerCharacter::Function69fa60
// Adapted bodies: none
#include "PlayerCharacter_69fa60.h"

// Builds a type-2 action data record from the default action object and hands it to the action processor.
void PlayerCharacter::Function69fa60()
{
    BGSDefaultObjectManager* manager = Function1c8530();
    BGSAction* action = manager->flagC09 ? manager->action268 : nullptr;
    TESActionData data(2, this, action, nullptr);
    g_3230a38->Function6dfbc0(&data);
}
