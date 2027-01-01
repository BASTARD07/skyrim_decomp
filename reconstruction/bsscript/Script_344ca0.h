// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original declarations for script commands that take a ScriptData pointer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED
// GameFunctions::SetCellFullName: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GameFunctions::AddToFaction: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GameFunctions::ModCrimeGold: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GameFunctions::PayCrimeGold: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GameFunctions::SetFavorState: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GameFunctions::Sin, GameFunctions::Cos: GUESS(low); named after the functions they compute, like the neighbour GameFunctions::Tan in bsscript/GameFunctions_36a9f0.h
// GameFunctions::ResurrectActor: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GameFunctions::CastImmediateOnSelf: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GameFunctions::GetTalkedToPCParam: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GameFunctions::PlayMagicShaderVisuals: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GameFunctions::PlayMagicEffectVisuals: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
#pragma once

#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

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
    static bool SetCellFullName(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr);
    static bool AddToFaction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);
    static bool ModCrimeGold(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);
    static bool PayCrimeGold(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);
    static bool SetFavorState(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);
    static bool Sin(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr);
    static bool Cos(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr);
    static bool ResurrectActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr);
    static bool CastImmediateOnSelf(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);
    static bool GetTalkedToPCParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                   double& a_result, std::uint32_t& a_opcodeOffsetPtr);
    static bool PlayMagicShaderVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr);
    static bool PlayMagicEffectVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr);
};
