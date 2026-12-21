// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36c030 GameFunctions::AddFormToFormList
// Adapted bodies: none
#include "GameFunctions_36c030.h"

// Reads a form list and a form and adds the form to the list. In console mode the result is printed, or the
// first form is reported when it is not a form list. Succeeds unless the parameters cannot be read.
bool GameFunctions::AddFormToFormList(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm* list = nullptr;
    TESForm* form = nullptr;
    a_result = 0.0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &list, &form)) {
        return false;
    }
    if (form && list) {
        if (list->formType == FormType::FormList) {
            static_cast<BGSListForm*>(list)->AddForm(form);
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183f130);
            }
        } else if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183f140, list->GetFormEditorID());
        }
    }
    return true;
}
