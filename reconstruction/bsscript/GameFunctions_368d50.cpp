// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x368d50 GameFunctions::SetAllowFlying
// Adapted bodies: none
#include "GameFunctions_368d50.h"

// Reads a flag and allows or forbids flight for the calling actor. When flight is forbidden while the actor is in
// the air, enabled, out of combat and in the player's worldspace, it is first sent to land near the player (a guess).
// In console mode the new state is printed. Always returns true.
bool GameFunctions::SetAllowFlying(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t allow = 0;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &allow) &&
        a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor) {
            if (allow > 0) {
                actor->actorState2 |= Actor::kAllowFlyingMask;
                if (Script_tls_0x600) {
                    g_31dfb70->Function90f1b0(g_format183eea0);
                }
            } else {
                const std::uint32_t flyState = actor->actorState1 & Actor::kFlyStateMask;
                if (flyState && flyState != Actor::kFlyStatePerching && !TestBit(actor->formFlags, TESForm::kDisabledBit) &&
                    !actor->IsInActiveCombat()) {
                    TESWorldSpace* const worldspace = actor->GetWorldspace();
                    if (worldspace && worldspace == g_player3230778->GetWorldspace()) {
                        const bool  kEnabled = true;
                        void* const landing = actor->Function67ef20(&g_player3230778->data.location, kEnabled, kEnabled);
                        if (landing) {
                            actor->Function680f20(landing, 0, 0);
                        }
                    }
                }
                actor->actorState2 &= ~Actor::kAllowFlyingMask;
                if (Script_tls_0x600) {
                    g_31dfb70->Function90f1b0(g_format183eec0);
                }
            }
        }
    }
    return true;
}
