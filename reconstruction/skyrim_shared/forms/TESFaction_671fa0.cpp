// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x671fa0 TESFaction::sub_1405CEF90
// Adapted bodies: none
#include "TESFaction_671fa0.h"

// The data handler searches the NPC array for a form that belongs to the faction and keeps the
// NPC plus its unique actor in the context; the unique actor is what the caller wants back.
Actor* TESFaction::sub_1405CEF90()
{
    FindContext context{};
    context.faction = this;
    TESDataHandler::singleton->FindUniqueActorInFaction(kNpcFormType, context);
    return context.match.second;
}
