// Source exposure: mixed (community declarations, the pinned image listing and CrashLogger names through bsscript/Script_344ca0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::Sin, GameFunctions::Cos: GUESS(low); named after the functions they compute, like the neighbour GameFunctions::Tan in bsscript/GameFunctions_36a9f0.h
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter names from Script::ParseParameters
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared in bsscript/Script_344ca0.h
// kDegreesToRadians: GUESS(low); as the merged unit bsscript/GameFunctions_350030.h names it
// kRadiansToDegrees, LimitToUnit, a_value, value, inverse, result: GUESS(low)
#pragma once

#include "Script_344ca0.h"

#include <cstdint>

constexpr float kDegreesToRadians = 0.0174532924f;
constexpr float kRadiansToDegrees = 57.2957764f;

// Limits a sine or cosine to the range the inverse functions accept.
inline void LimitToUnit(float& a_value)
{
    if (a_value < -1.0f) {
        a_value = -1.0f;
    } else if (a_value > 1.0f) {
        a_value = 1.0f;
    }
}
