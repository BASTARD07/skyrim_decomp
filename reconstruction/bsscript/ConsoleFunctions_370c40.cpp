// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x370c40 ConsoleFunctions::ShowHeadTrackTarget
// Adapted bodies: none
#include "ConsoleFunctions_370c40.h"

// In console mode, prints the calling actor's name and the name of the reference its head is turned
// towards, or the actor's name alone when there is none. Always succeeds.
bool ConsoleFunctions::ShowHeadTrackTarget(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*,
                                           Script*, ScriptLocals*, double&, std::uint32_t&)
{
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor) {
        const ObjectRefHandlePtr   target(actor->extraList.GetHeadingTargetRefHandleId());
        TESObjectREFR* const targetRef = target.get();
        if (Script_tls_0x600) {
            if (targetRef) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format18409f0, actor->GetReferenceName(),
                                                           targetRef->GetReferenceName());
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1840a08, actor->GetReferenceName());
            }
        }
    }
    return true;
}
