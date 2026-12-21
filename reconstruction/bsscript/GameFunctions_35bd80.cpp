// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilation names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35bd80 GameFunctions::SetDefaultOpen
// Adapted bodies: none
#include "GameFunctions_35bd80.h"

// Reads a flag and makes the calling reference open by default when it is set, closed by default otherwise. Drops
// the saved animation and the last finished sequence, records the change for saving when the state flipped, and
// sets the open state to match at once. In console mode the flag is printed. Returns false when the parameter
// cannot be read.
bool GameFunctions::SetDefaultOpen(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t defaultOpen = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &defaultOpen)) {
        return false;
    }
    if (a_thisObj) {
        const std::uint32_t flag = static_cast<std::uint32_t>(OBJECT_ACTION::kOpenByDefault);
        const bool          wasOpen = a_thisObj->HasAction(flag);
        if (defaultOpen) {
            a_thisObj->Function2e7a40(flag);
        } else {
            a_thisObj->Function2e7ac0(flag);
        }
        const bool isOpen = a_thisObj->HasAction(flag);
        a_thisObj->extraList.RemoveSavedAnimation();
        a_thisObj->extraList.RemoveLastFinishedSequence();
        if (wasOpen != isOpen) {
            if (gBGSSaveLoadGame->GetChange(a_thisObj, TESObjectREFR::kOpenDefaultState)) {
                a_thisObj->RemoveChange(TESObjectREFR::kOpenDefaultState);
            } else {
                a_thisObj->AddChange(TESObjectREFR::kOpenDefaultState);
            }
        }
        BGSOpenCloseForm::SetOpenState(a_thisObj, isOpen, true);
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e5d8, defaultOpen);
    }
    return true;
}
