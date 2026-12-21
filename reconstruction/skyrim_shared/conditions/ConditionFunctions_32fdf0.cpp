// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32fdf0 ConditionFunctions::GetThreatRatio
// Adapted bodies: none
#include "ConditionFunctions_32fdf0.h"

// The argument both actors' values are read with.
constexpr float kThreatArgument = -1.0f;

// Sets the result to the calling actor's value divided by the other actor's value, both read with the same argument.
// In console mode the ratio is printed with both editor IDs, or a message when either actor is missing.
bool ConditionFunctions::GetThreatRatio(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Character* const actor = a_thisObj ? a_thisObj->AsCharacter() : nullptr;
    Character* const other = static_cast<Character*>(a_param1);
    if (actor && other) {
        const float own = actor->Function6c9130(kThreatArgument);
        a_result = own / other->Function6c9130(kThreatArgument);
        if (Script_tls_0x600) {
            ConsoleLog* const log = ConsoleLog::GetSingleton();
            log->Function90f1b0(g_format18381f0, actor->GetFormEditorID(), other->GetFormEditorID(), a_result);
        }
    } else if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838218);
    }
    return true;
}
