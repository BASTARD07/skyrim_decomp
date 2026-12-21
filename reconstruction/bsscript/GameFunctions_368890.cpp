// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x368890 GameFunctions::CameraShake
// Adapted bodies: none
#include "GameFunctions_368890.h"

// Reads a strength (one half by default) and a duration, keeps the strength between zero and the largest
// strength and shakes the camera at the calling reference, or at the player when there is none.
bool GameFunctions::CameraShake(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    float strength = 0.5f;
    float duration = 0.0f;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &strength, &duration)) {
        if (!(strength >= 0.0f)) {
            strength = 0.0f;
        } else if (strength > kMaxStrength) {
            strength = kMaxStrength;
        }
        NiPoint3 position;
        if (a_thisObj) {
            position = a_thisObj->data.location;
        } else {
            position = g_player3230778->data.location;
        }
        ShakeCamera(strength, position, duration);
        return true;
    }
    return false;
}
