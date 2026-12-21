// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34ddd0 GameFunctions::Activate
// Adapted bodies: none
#include "GameFunctions_34ddd0.h"

// Reads an optional activator and a flag and has the calling reference activated by it (by its default activator
// when none is given), unless the activator is disabled or activations are nested too deeply. Without the flag, two
// reference flags are raised around the activation (a guess at their meaning). Fails when called on the player or
// when parsing fails.
bool GameFunctions::Activate(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* activator = nullptr;
    std::int32_t   immediate = 0;
    if (g_player3230778 == a_thisObj ||
        !Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &activator, &immediate)) {
        return false;
    }
    if (a_thisObj) {
        if (Script_tls_0x660 <= kMaxActivateDepth) {
            ++Script_tls_0x660;
            if (!activator) {
                activator = a_thisObj->Function2e7b50();
            }
            if (activator && !TestBit(activator->formFlags, TESForm::kDisabledBit)) {
                if (immediate == 0) {
                    const bool hadFlag = a_thisObj->Function2e7a20(1);
                    if (!hadFlag) {
                        a_thisObj->Function2e7a40(1);
                    }
                    a_thisObj->Function2e7a40(2);
                    a_thisObj->ActivateRef(activator, 0, nullptr, 1, false);
                    a_thisObj->Function2e7ac0(2);
                    if (!hadFlag) {
                        a_thisObj->Function2e7ac0(1);
                    }
                } else {
                    a_thisObj->ActivateRef(activator, 0, nullptr, 1, false);
                }
            }
            --Script_tls_0x660;
        }
    }
    return true;
}
