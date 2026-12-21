// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36bd10 GameFunctions::GetAliasedRef
// Adapted bodies: none
#include "GameFunctions_36bd10.h"

// Reads an alias ID and returns the form ID of the reference that alias of the running quest holds (0 when there
// is none). In console mode the form ID is printed. Returns whether the parameters were read.
bool GameFunctions::GetAliasedRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                  double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    bool ok = true;
    a_result = 0.0;
    std::uint32_t aliasID = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &aliasID)) {
        ok = false;
    }
    std::uint32_t refFormID = 0;
    if (ok) {
        TESQuest* const quest = Script_tls_0x620;
        if (quest) {
            ObjectRefHandle handle;
            quest->CreateRefHandleByAliasID(handle, aliasID);
            AliasRefPointer ref(handle);
            if (ref) {
                refFormID = ref->formID;
                SetFormResult345810(refFormID, a_result);
            }
        }
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183ed78, refFormID);
        }
    }
    return ok;
}
