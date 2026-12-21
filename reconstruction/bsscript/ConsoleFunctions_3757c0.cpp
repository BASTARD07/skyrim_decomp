// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3757c0 ConsoleFunctions::SetCameraFOV
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "ConsoleFunctions_3757c0.h"

// The largest field of view the command accepts.
constexpr float kMaxFOV = 160.0f;

// The field of view a zero value selects.
constexpr float kDefaultFOV = 75.0f;

// The numerator a non-positive value is divided into.
constexpr float kInvertNumerator = -1.0f;

// Caps a field of view at the largest one and replaces zero with the default.
inline void ClampFOV(float& a_value)
{
    if (a_value >= kMaxFOV) {
        a_value = kMaxFOV;
    } else if (a_value == 0.0f) {
        a_value = kDefaultFOV;
    }
}

// Reads a world and a first-person field of view, caps each, replaces zero with the default and a negative value with
// its negated reciprocal, then applies the world one to the scene graph and the player camera and stores both. Succeeds
// unless the parameters cannot be read.
bool ConsoleFunctions::SetCameraFOV(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    float worldValue = 0.0f;
    float firstPersonValue = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &worldValue, &firstPersonValue)) {
        return false;
    }
    if (worldValue >= kMaxFOV) {
        worldValue = kMaxFOV;
    } else if (worldValue == 0.0f) {
        worldValue = kDefaultFOV;
    }
    if (firstPersonValue >= kMaxFOV) {
        firstPersonValue = kMaxFOV;
    } else if (firstPersonValue == 0.0f) {
        firstPersonValue = kDefaultFOV;
    }
    float world = worldValue;
    if (!(world > 0.0f)) {
        world = kInvertNumerator / world;
    }
    float firstPerson = firstPersonValue;
    if (!(firstPerson > 0.0f)) {
        firstPerson = kInvertNumerator / firstPerson;
    }
    g_sceneGraph3230740->SetFOV_1412C3310(world, 0, 0, false);
    Function14ecc80(world);
    g_playerCamera31a5478->worldFOV = world;
    g_playerCamera31a5478->firstPersonFOV = world;
    g_worldFOV20cf9e0 = world;
    g_firstPersonFOV20cf9f8 = firstPerson;
    return true;
}
