// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x338240 ConditionFunctions::IsActorAVictim
// Adapted bodies: none
#include "ConditionFunctions_338240.h"

// Sets the result to 1 when the calling actor's base object is the per-thread victim base, otherwise 0.
// In console mode a message naming the actor says which it is.
bool ConditionFunctions::IsActorAVictim(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    a_result = 0.0;
    if (actor) {
        double value = 0.0;
        TESBoundObject* const base = actor->data.objectReference;
        if (base && base == Script_tls_0x658) {
            value = 1.0;
            a_result = 1.0;
        }
        if (Script_tls_0x600 && std::fabs(value) > g_double1829418) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format1837f78, actor->GetReferenceName());
        } else if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format1837f90, actor->GetReferenceName());
        }
    }
    return true;
}
