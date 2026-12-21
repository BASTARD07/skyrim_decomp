// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::CameraShake: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::CameraShake
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ShakeCamera, a_strength, a_position, a_duration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the free function and its parameters (RE/Misc.h); the name is as INDEX.md lists 0x5584a0
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::operator=, a_rhs, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 with location at 0x14 (RE/T/TESObjectREFR.h)
// TESObjectREFR, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// g_player3230778: GUESS(low); the player pointer
// kMaxStrength: GUESS(low); the largest strength the handler passes on
// TESObjectREFR::unk00, OBJ_REFR::unk00, strength, duration, position: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_rhs) = default;
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct OBJ_REFR
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     location;     // 14
};

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x40];  // 00
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data.location) == 0x54, "TESObjectREFR::data.location offset");

class PlayerCharacter : public TESObjectREFR
{
};

void ShakeCamera(float a_strength, const NiPoint3& a_position, float a_duration);  // compared callee: 0x5584a0

extern PlayerCharacter* g_player3230778;

constexpr float kMaxStrength = 1.0f;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool CameraShake(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
