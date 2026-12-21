// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3659e0 GameFunctions::RemoveFromAllFactions
// Adapted bodies: none
#include "GameFunctions_3659e0.h"

// Removes the calling actor from all its factions: for a unique actor every faction of the base gets rank -1 on the
// base itself; otherwise the change goes into the reference's faction changes. Always returns true.
bool GameFunctions::RemoveFromAllFactions(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*,
                                          Script*, ScriptLocals*, double&, std::uint32_t&)
{
    if (a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor) {
            actor->AddChange(0x80000000);
            TESNPC* const npc = actor->GetActorBase();
            if (npc && TestBit(npc->actorData.baseFlags, TESActorBaseData::kUniqueBit)) {
                TESNPC* const base = actor->data.objectReference;
                FactionList   list;
                list.Function1dc3e0(base->actorData.factions);
                for (TESFaction** it = list.begin(); list.end() != it; ++it) {
                    npc->actorData.AddFaction(*it, -1);
                }
            } else {
                ExtraFactionChanges* changes = actor->extraList.GetFactionChanges();
                if (!changes) {
                    actor->extraList.AddFactionChanges();
                    changes = actor->extraList.GetFactionChanges();
                }
                changes->Function185ce0(actor->data.objectReference);
            }
            actor->Function69d120();
        }
    }
    return true;
}
