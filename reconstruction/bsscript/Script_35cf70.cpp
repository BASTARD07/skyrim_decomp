// Source exposure: mixed (the pinned image listing and its table of script commands; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing; the types Script, SCRIPT_PARAMETER, ScriptLocals and TESObjectREFR are declared after CommonLibSSE-NG.
// Adapted bodies: none known. The origin check reports Script::HasBeenEatenFunction as similar to momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscriptfunctions.cpp:1516 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscriptfunctions.cpp:1516 resembles Script::HasBeenEatenFunction (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x35cf70 Script::IsTimePassingFunction
// 0x35e810 Script::IsActorUsingATorchFunction
// 0x35eaf0 Script::IsXBoxFunction
// 0x35eb10 Script::IsPS3Function
// 0x35eb30 Script::IsWin32Function
// 0x35eb50 Script::IsActorAVictimFunction
// 0x35eb70 Script::GetIdleDoneOnceFunction
// 0x35eec0 Script::GetRealHoursPassedFunction
// 0x35fe80 Script::GetLastPlayerActionFunction
// 0x360b60 Script::GetCauseofDeathFunction
// 0x360c00 Script::GetKillingBlowLimbFunction
// 0x361c10 Script::DoesNotExistFunction
// 0x361c30 Script::GetGroupMemberCountFunction
// 0x361c50 Script::GetGroupTargetCountFunction
// 0x362150 Script::GetPlantedExplosiveFunction
// 0x3622d0 Script::GetDialogueEmotionFunction
// 0x3622f0 Script::GetDialogueEmotionValueFunction
// 0x363b40 Script::GetPlayerTeammateFunction
// 0x363b60 Script::GetPlayerTeammateCountFunction
// 0x363cb0 Script::GetActorCrimePlayerEnemyFunction
// 0x364280 Script::GetDestructionStageFunction
// 0x3642c0 Script::GetActorAggroRadiusViolatedFunction
// 0x3648d0 Script::IsCarryableFunction
// 0x364ae0 Script::GetMapMarkerVisibleFunction
// 0x364d00 Script::IsGreetingPlayerFunction
// 0x364e20 Script::HasBeenEatenFunction
// 0x364e50 Script::GetIgnoreCrimeFunction
// 0x365b60 Script::GetXPForNextLevelFunction
// 0x3675f0 Script::IsInDialogueWithPlayerFunction
// 0x367a10 Script::GetIsFlyingFunction
// 0x367a30 Script::GetFlyingStateFunction
// 0x367a50 Script::GetIsInjuredFunction
// 0x367a70 Script::GetIsCrashLandRequestFunction
// 0x367a90 Script::GetIsHastyLandRequestFunction
// 0x3686a0 Script::GetPlayerActionFunction
// 0x368810 Script::EffectWasDualCastFunction
// CI hash: 0x35cf70 ?IsTimePassingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35e810 ?IsActorUsingATorchFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35eaf0 ?IsXBoxFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35eb10 ?IsPS3Function@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35eb30 ?IsWin32Function@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35eb50 ?IsActorAVictimFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35eb70 ?GetIdleDoneOnceFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35eec0 ?GetRealHoursPassedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x35fe80 ?GetLastPlayerActionFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x360b60 ?GetCauseofDeathFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x360c00 ?GetKillingBlowLimbFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x361c10 ?DoesNotExistFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x361c30 ?GetGroupMemberCountFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x361c50 ?GetGroupTargetCountFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x362150 ?GetPlantedExplosiveFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3622d0 ?GetDialogueEmotionFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3622f0 ?GetDialogueEmotionValueFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x363b40 ?GetPlayerTeammateFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x363b60 ?GetPlayerTeammateCountFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x363cb0 ?GetActorCrimePlayerEnemyFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x364280 ?GetDestructionStageFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3642c0 ?GetActorAggroRadiusViolatedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3648d0 ?IsCarryableFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x364ae0 ?GetMapMarkerVisibleFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x364d00 ?IsGreetingPlayerFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x364e20 ?HasBeenEatenFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x364e50 ?GetIgnoreCrimeFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x365b60 ?GetXPForNextLevelFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3675f0 ?IsInDialogueWithPlayerFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x367a10 ?GetIsFlyingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x367a30 ?GetFlyingStateFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x367a50 ?GetIsInjuredFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x367a70 ?GetIsCrashLandRequestFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x367a90 ?GetIsHastyLandRequestFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3686a0 ?GetPlayerActionFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x368810 ?EffectWasDualCastFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
#include "Script_35cf70.h"

// Runs the command by answering its condition for the reference.
bool Script::IsTimePassingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsTimePassingConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsActorUsingATorchFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsActorUsingATorchConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsXBoxFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsXBoxConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsPS3Function(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsPS3ConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsWin32Function(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsWin32ConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsActorAVictimFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsActorAVictimConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIdleDoneOnceFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIdleDoneOnceConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetRealHoursPassedFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetRealHoursPassedConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetLastPlayerActionFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetLastPlayerActionConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetCauseofDeathFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetCauseofDeathConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetKillingBlowLimbFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetKillingBlowLimbConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::DoesNotExistFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return DoesNotExistConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetGroupMemberCountFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetGroupMemberCountConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetGroupTargetCountFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetGroupTargetCountConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetPlantedExplosiveFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetPlantedExplosiveConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetDialogueEmotionFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetDialogueEmotionConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetDialogueEmotionValueFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetDialogueEmotionValueConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetPlayerTeammateFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetPlayerTeammateConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetPlayerTeammateCountFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetPlayerTeammateCountConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetActorCrimePlayerEnemyFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetActorCrimePlayerEnemyConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetDestructionStageFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetDestructionStageConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetActorAggroRadiusViolatedFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetActorAggroRadiusViolatedConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsCarryableFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsCarryableConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetMapMarkerVisibleFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetMapMarkerVisibleConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsGreetingPlayerFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsGreetingPlayerConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::HasBeenEatenFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return HasBeenEatenConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIgnoreCrimeFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIgnoreCrimeConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetXPForNextLevelFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetXPForNextLevelConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsInDialogueWithPlayerFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsInDialogueWithPlayerConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIsFlyingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIsFlyingConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetFlyingStateFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetFlyingStateConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIsInjuredFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIsInjuredConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIsCrashLandRequestFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIsCrashLandRequestConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIsHastyLandRequestFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIsHastyLandRequestConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetPlayerActionFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetPlayerActionConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::EffectWasDualCastFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return EffectWasDualCastConditionFunction(a_ref, nullptr, nullptr, a_result);
}
