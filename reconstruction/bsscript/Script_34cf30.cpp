// Source exposure: mixed (the pinned image listing and its table of script commands; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing; the types Script, SCRIPT_PARAMETER, ScriptLocals and TESObjectREFR are declared after CommonLibSSE-NG.
// Adapted bodies: none.
// 0x34cf30 Script::IsWaterObjectFunction
// 0x34e3a0 Script::IsUniqueFunction
// 0x34e3c0 Script::HasLoaded3DFunction
// 0x34feb0 Script::IsGoreDisabledFunction
// 0x34fed0 Script::GetActorsInHighFunction
// 0x351150 Script::GetScaleFunction
// 0x3532b0 Script::GetIsLockBrokenFunction
// 0x353a90 Script::GetDiseaseFunction
// 0x353ab0 Script::GetClothingValueFunction
// 0x353d30 Script::GetDeadFunction
// 0x353ed0 Script::GetItemHealthPercentFunction
// 0x353ef0 Script::GetGoldFunction
// 0x353f10 Script::GetSleepingFunction
// 0x353f30 Script::GetSittingFunction
// 0x354050 Script::GetTalkedToPCFunction
// 0x3541f0 Script::IsBleedingOutFunction
// 0x354210 Script::GetNoBleedoutRecoveryFunction
// 0x3542b0 Script::IsAllowedToFlyFunction
// 0x3542d0 Script::CanFlyHereFunction
// 0x3542f0 Script::IsOnFlyingMountFunction
// 0x354310 Script::IsFlyingMountPatrolQueuedFunction
// 0x354330 Script::IsFlyingMountFastTravellingFunction
// 0x354350 Script::IsOverEncumberedFunction
// 0x354370 Script::GetActorWarmthFunction
// 0x354460 Script::IsScenePackageRunningFunction
// 0x354480 Script::IsUnlockedDoorFunction
// 0x354a30 Script::GetAlarmedFunction
// 0x354a50 Script::IsPleasantFunction
// 0x354a70 Script::IsCloudyFunction
// 0x354a90 Script::IsRainingFunction
// 0x354ab0 Script::IsSnowingFunction
// 0x354ad0 Script::GetWindSpeedFunction
// 0x354af0 Script::GetCurrentWeatherPercentFunction
// 0x354b90 Script::GetAttackedFunction
// 0x354bb0 Script::GetIsCreatureFunction
// 0x3551d0 Script::GetIsPlayableRaceFunction
// 0x3554e0 Script::IsChildFunction
// CI hash: 0x34cf30 ?IsWaterObjectFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x34e3a0 ?IsUniqueFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x34e3c0 ?HasLoaded3DFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x34feb0 ?IsGoreDisabledFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x34fed0 ?GetActorsInHighFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x351150 ?GetScaleFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3532b0 ?GetIsLockBrokenFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x353a90 ?GetDiseaseFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x353ab0 ?GetClothingValueFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x353d30 ?GetDeadFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x353ed0 ?GetItemHealthPercentFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x353ef0 ?GetGoldFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x353f10 ?GetSleepingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x353f30 ?GetSittingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354050 ?GetTalkedToPCFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3541f0 ?IsBleedingOutFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354210 ?GetNoBleedoutRecoveryFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3542b0 ?IsAllowedToFlyFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3542d0 ?CanFlyHereFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3542f0 ?IsOnFlyingMountFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354310 ?IsFlyingMountPatrolQueuedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354330 ?IsFlyingMountFastTravellingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354350 ?IsOverEncumberedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354370 ?GetActorWarmthFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354460 ?IsScenePackageRunningFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354480 ?IsUnlockedDoorFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354a30 ?GetAlarmedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354a50 ?IsPleasantFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354a70 ?IsCloudyFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354a90 ?IsRainingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354ab0 ?IsSnowingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354ad0 ?GetWindSpeedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354af0 ?GetCurrentWeatherPercentFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354b90 ?GetAttackedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x354bb0 ?GetIsCreatureFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3551d0 ?GetIsPlayableRaceFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x3554e0 ?IsChildFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
#include "Script_34cf30.h"

// Runs the command by answering its condition for the reference.
bool Script::IsWaterObjectFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsWaterObjectConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsUniqueFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsUniqueConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::HasLoaded3DFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return HasLoaded3DConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsGoreDisabledFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsGoreDisabledConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetActorsInHighFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetActorsInHighConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetScaleFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetScaleConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIsLockBrokenFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIsLockBrokenConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetDiseaseFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetDiseaseConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetClothingValueFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetClothingValueConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetDeadFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetDeadConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetItemHealthPercentFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetItemHealthPercentConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetGoldFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetGoldConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetSleepingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetSleepingConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetSittingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetSittingConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetTalkedToPCFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetTalkedToPCConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsBleedingOutFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsBleedingOutConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetNoBleedoutRecoveryFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetNoBleedoutRecoveryConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsAllowedToFlyFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsAllowedToFlyConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::CanFlyHereFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return CanFlyHereConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsOnFlyingMountFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsOnFlyingMountConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsFlyingMountPatrolQueuedFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsFlyingMountPatrolQueuedConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsFlyingMountFastTravellingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsFlyingMountFastTravellingConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsOverEncumberedFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsOverEncumberedConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetActorWarmthFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetActorWarmthConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsScenePackageRunningFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsScenePackageRunningConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsUnlockedDoorFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsUnlockedDoorConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetAlarmedFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetAlarmedConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsPleasantFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsPleasantConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsCloudyFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsCloudyConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsRainingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsRainingConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsSnowingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsSnowingConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetWindSpeedFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetWindSpeedConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetCurrentWeatherPercentFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetCurrentWeatherPercentConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetAttackedFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetAttackedConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIsCreatureFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIsCreatureConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIsPlayableRaceFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIsPlayableRaceConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsChildFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsChildConditionFunction(a_ref, nullptr, nullptr, a_result);
}
