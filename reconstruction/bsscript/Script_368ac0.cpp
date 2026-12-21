// Source exposure: mixed (the pinned image listing and its table of script commands; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing; the types Script, SCRIPT_PARAMETER, ScriptLocals and TESObjectREFR are declared after CommonLibSSE-NG.
// Adapted bodies: none.
// 0x368ac0 Script::GetDaysInJailFunction
// 0x368ae0 Script::IsEnteringInteractionQuickFunction
// 0x368b00 Script::IsExitingInteractionQuickFunction
// 0x368b20 Script::IsExitingInstantFunction
// 0x369000 Script::GetBribeSuccessFunction
// 0x369020 Script::GetIntimidateSuccessFunction
// 0x369040 Script::GetArrestedStateFunction
// 0x369060 Script::GetArrestingActorFunction
// 0x36a410 Script::IsInFriendStatewithPlayerFunction
// 0x36a430 Script::IsBribedbyPlayerFunction
// 0x36a450 Script::IsIntimidatedbyPlayerFunction
// 0x36aef0 Script::IsCommandedActorFunction
// 0x36bc30 Script::GetHighestRelationshipRankFunction
// 0x36bc50 Script::GetLowestRelationshipRankFunction
// 0x36bc70 Script::HasFamilyRelationshipAnyFunction
// 0x36be70 Script::GetEventDataFunction
// 0x36be90 Script::GetMovementDirectionFunction
// 0x36c5f0 Script::IsWeaponOutFunction
// 0x36c710 Script::IsStaggeredFunction
// 0x36c730 Script::IsRecoilingFunction
// 0x36c750 Script::IsPathingFunction
// 0x36c7f0 Script::GetAllowWorldInteractionsFunction
// 0x36c890 Script::GetCombatGroupMemberCountFunction
// 0x36c8b0 Script::IsIgnoringCombatFunction
// 0x36c8d0 Script::GetLightLevelFunction
// CI hash: 0x368ac0 ?GetDaysInJailFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x368ae0 ?IsEnteringInteractionQuickFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x368b00 ?IsExitingInteractionQuickFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x368b20 ?IsExitingInstantFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x369000 ?GetBribeSuccessFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x369020 ?GetIntimidateSuccessFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x369040 ?GetArrestedStateFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x369060 ?GetArrestingActorFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36a410 ?IsInFriendStatewithPlayerFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36a430 ?IsBribedbyPlayerFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36a450 ?IsIntimidatedbyPlayerFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36aef0 ?IsCommandedActorFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36bc30 ?GetHighestRelationshipRankFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36bc50 ?GetLowestRelationshipRankFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36bc70 ?HasFamilyRelationshipAnyFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36be70 ?GetEventDataFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36be90 ?GetMovementDirectionFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36c5f0 ?IsWeaponOutFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36c710 ?IsStaggeredFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36c730 ?IsRecoilingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36c750 ?IsPathingFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36c7f0 ?GetAllowWorldInteractionsFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36c890 ?GetCombatGroupMemberCountFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36c8b0 ?IsIgnoringCombatFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
// CI hash: 0x36c8d0 ?GetLightLevelFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEANAEAI@Z
#include "Script_368ac0.h"

// Runs the command by answering its condition for the reference.
bool Script::GetDaysInJailFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetDaysInJailConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsEnteringInteractionQuickFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsEnteringInteractionQuickConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsExitingInteractionQuickFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsExitingInteractionQuickConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsExitingInstantFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsExitingInstantConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetBribeSuccessFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetBribeSuccessConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetIntimidateSuccessFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetIntimidateSuccessConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetArrestedStateFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetArrestedStateConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetArrestingActorFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetArrestingActorConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsInFriendStatewithPlayerFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsInFriendStatewithPlayerConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsBribedbyPlayerFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsBribedbyPlayerConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsIntimidatedbyPlayerFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsIntimidatedbyPlayerConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsCommandedActorFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsCommandedActorConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetHighestRelationshipRankFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetHighestRelationshipRankConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetLowestRelationshipRankFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetLowestRelationshipRankConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::HasFamilyRelationshipAnyFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return HasFamilyRelationshipAnyConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetEventDataFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetEventDataConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetMovementDirectionFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetMovementDirectionConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsWeaponOutFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsWeaponOutConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsStaggeredFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsStaggeredConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsRecoilingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsRecoilingConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsPathingFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsPathingConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetAllowWorldInteractionsFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetAllowWorldInteractionsConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetCombatGroupMemberCountFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetCombatGroupMemberCountConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::IsIgnoringCombatFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return IsIgnoringCombatConditionFunction(a_ref, nullptr, nullptr, a_result);
}

// Runs the command by answering its condition for the reference.
bool Script::GetLightLevelFunction(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_ref, TESObjectREFR*, Script*, ScriptLocals*, double& a_result, unsigned int&)
{
    return GetLightLevelConditionFunction(a_ref, nullptr, nullptr, a_result);
}
