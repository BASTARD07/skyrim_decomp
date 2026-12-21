// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360900 GameFunctions::SetActorsAI
// Adapted bodies: none
#include "GameFunctions_360900.h"

// When the calling reference is an actor, reads a flag and turns the actor's AI on or off to match. In console
// mode the actor's name and its new state are printed. Succeeds unless the parameters cannot be read.
bool GameFunctions::SetActorsAI(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    if (!a_thisObj->AsActor()) {
        return true;
    }
    std::uint32_t value;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &value)) {
        return false;
    }
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor) {
        actor->Function688fb0(value != 0);
        if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183dd98, actor->GetReferenceName(),
                                TestBit(actor->boolBits, Actor::kProcessMeBit) ? g_string17f4100 : g_string17f40fc);
        }
    }
    return true;
}
