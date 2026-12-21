// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x353590 GameFunctions::PlaceAtMe
// Adapted bodies: none
#include "GameFunctions_353590.h"

// Reads a form, a count, a distance, a direction and a persist flag, places new references of the form next to the
// calling reference and returns the form ID of the placed one (0 when none was placed).
bool GameFunctions::PlaceAtMe(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    TESForm*      form = nullptr;
    std::uint32_t count = 1;
    std::int32_t  distance = 0;
    std::int32_t  direction = 0;
    std::int32_t  persist = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &form, &count, &distance, &direction, &persist)) {
        return false;
    }
    ObjectRefHandle  handle;
    PlacedRefPointer ref(PlaceAtMe362ab0(handle, a_thisObj, form, count, distance, direction, 1.0f, persist != 0));
    if (ref) {
        const std::uint32_t formID = ref->formID;
        SetFormResult345810(formID, a_result);
    }
    return true;
}
