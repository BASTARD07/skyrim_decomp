// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::PlaceLocationMarker: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::PlaceLocationMarker
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectCELL, PlayerCharacter, NiPoint3, NiColorA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// PlayerCharacter::parentCell, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiColorA::red, NiColorA::green, NiColorA::blue, NiColorA::alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parentCell at 0x60 (RE/T/TESObjectREFR.h)
// TESObjectCELL::Function2c1210: GUESS(low); named as declared in the merged header skyrim_shared/world/TESObjectCELL.h; places a map marker with a position, a name and a color, a guess
// g_player3230778: GUESS(low); named as in the merged unit bsscript/Actor_6abc00.h
// g_colors20cf830: GUESS(low); a table of ten colors
// PlayerCharacter::gap00, a_markerPos, a_markerName, a_color, kColorCount, nameBuf, colorIndex, posX, posY, posZ, cell, pos: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiColorA
{
public:
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

class TESObjectCELL
{
public:
    void Function2c1210(const NiPoint3& a_markerPos, const char* a_markerName, const NiColorA& a_color);  // compared callee: 0x2c1210
};

class PlayerCharacter
{
public:
    std::uint8_t   gap00[0x60];  // 00
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(PlayerCharacter, parentCell) == 0x60, "PlayerCharacter::parentCell offset");

constexpr std::uint32_t kColorCount = 10;

extern PlayerCharacter* g_player3230778;
extern const NiColorA   g_colors20cf830[kColorCount];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool PlaceLocationMarker(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                    double& a_result, std::uint32_t& a_opcodeOffsetPtr);
};
