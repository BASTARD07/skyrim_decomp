// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::Abs: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// value: GUESS(low)
// kSkillIncrements: GUESS(low)
// GameFunctions::GetVATSValue, GameFunctions::GetWithinDistance, GameFunctions::RemoveMe, GameFunctions::Activate, GameFunctions::IsActionRef: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::SetSize, GameFunctions::ResurrectActor, GameFunctions::GetRelativeAngle, GameFunctions::AddSpell, GameFunctions::RemoveSpell: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::CastImmediateOnSelf, GameFunctions::PlaySound3D, GameFunctions::MenuMode, GameFunctions::GetIsFormType, GameFunctions::PlaceAtMe: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::GetStageDone, GameFunctions::StartQuest, GameFunctions::SetStage, GameFunctions::UpdateQuestInstanceGlobal, GameFunctions::SetFactionRank: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::ModFactionRank, GameFunctions::GetFactionReaction, GameFunctions::GetPCMiscStat, GameFunctions::EnablePlayerControls, GameFunctions::DisablePlayerControls: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::GetPlayerControlsDisabled, GameFunctions::Lock, GameFunctions::GetCrimeKnown, GameFunctions::AddFlames, GameFunctions::RemoveFlames: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::SetCombatStyle, GameFunctions::SelectPlayerSpell, GameFunctions::GetEquippedShout, GameFunctions::Wait, GameFunctions::SetPCEnemyofFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::GetSelf, GameFunctions::HasLinkedRef, GameFunctions::GetLinkedRef, GameFunctions::GetForceRun, GameFunctions::GetForceSneak: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::GetTargetHeight, GameFunctions::GetDefaultOpen, GameFunctions::ShowRaceMenu, GameFunctions::ShowBarterMenu, GameFunctions::SetGhost: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::EquipItem, GameFunctions::UnequipItem, GameFunctions::SetClass, GameFunctions::SetUnconscious, GameFunctions::SetRestrained: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::ForceFlee, GameFunctions::SetWeather, GameFunctions::IncrementPCSkill, GameFunctions::UpdateLevel, GameFunctions::IsCellOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::SetCellOwnership, GameFunctions::IsInCombat, GameFunctions::SetPackDuration, GameFunctions::PlayMagicShaderVisuals, GameFunctions::PlayMagicEffectVisuals: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::StopMagicShaderVisuals, GameFunctions::StopMagicEffectVisuals, GameFunctions::SetActorAlpha, GameFunctions::PlayBink, GameFunctions::ToggleActorsAI: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::ResetFallDamageTimer, GameFunctions::TriggerHitShader, GameFunctions::GetIgnoreFriendlyHits, GameFunctions::SetItemValue, GameFunctions::SetSceneIsComplex: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::RemovePerk, GameFunctions::SetAlly, GameFunctions::SetEnemy, GameFunctions::AddNote, GameFunctions::RemoveNote: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::RemoveImageSpaceModifier, GameFunctions::ApplyImageSpaceModifierCrossFade, GameFunctions::RemoveImageSpaceModifierCrossFade, GameFunctions::SetCellImageSpace, GameFunctions::SetObjectiveCompleted: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::SetObjectiveFailed, GameFunctions::GetObjectiveDisplayed, GameFunctions::TriggerScreenBlood, GameFunctions::MarkForDelete, GameFunctions::GetVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::ClearFactionPlayerEnemyFlag, GameFunctions::ResetQuest, GameFunctions::FireWeapon, GameFunctions::MatchRace, GameFunctions::SetVATSTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::CreateDetectionEvent, GameFunctions::SetNoActivationSound, GameFunctions::StartCannibal, GameFunctions::SetCriticalStage, GameFunctions::SetMinimalUse: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::SetRelationshipRank, GameFunctions::StartScene, GameFunctions::SetLocationCleared, GameFunctions::SetLocationAliasCleared, GameFunctions::ForceLocIntoAlias: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::GoToJail, GameFunctions::CanPayCrimeGold, GameFunctions::DualCast, GameFunctions::CameraShake, GameFunctions::SetAllowFlying: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::StopReferenceEffect, GameFunctions::GetActivationHeight, GameFunctions::KnockAreaEffect, GameFunctions::GetStolenItemValue, GameFunctions::GetStolenItemValueNoCrime: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::IsCloserToAThanB, GameFunctions::Tan, GameFunctions::Sqrt, GameFunctions::SetKeywordDataForLocation, GameFunctions::SetKeywordDataForAlias: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunctions::GetAliasedRef, GameFunctions::AddFormToFormList: CRASHLOGGER_PDB(59818@2026.10.24)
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
    static bool GetVATSValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x32f630
    static bool GetWithinDistance(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34cfd0
    static bool RemoveMe(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34d850
    static bool Activate(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34ddd0
    static bool IsActionRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34df70
    static bool SetSize(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                        std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34e750
    static bool ResurrectActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34fa20
    static bool GetRelativeAngle(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x350440
    static bool AddSpell(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x351340
    static bool RemoveSpell(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x351530
    static bool CastImmediateOnSelf(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x351800
    static bool PlaySound3D(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x351e70
    static bool MenuMode(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x352ea0
    static bool GetIsFormType(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                              double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x353400
    static bool PlaceAtMe(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x353590
    static bool GetStageDone(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x354520
    static bool StartQuest(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3545b0
    static bool SetStage(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3546c0
    static bool UpdateQuestInstanceGlobal(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x354810
    static bool SetFactionRank(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x355770
    static bool ModFactionRank(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x355830
    static bool GetFactionReaction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                   double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x355900
    static bool GetPCMiscStat(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x356d30
    static bool EnablePlayerControls(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3581b0
    static bool DisablePlayerControls(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                      std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x358320
    static bool GetPlayerControlsDisabled(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                          TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                          ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x358480
    static bool Lock(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x358c70
    static bool GetCrimeKnown(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x358f80
    static bool AddFlames(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                             ScriptLocals*, double& a_result, std::uint32_t&);  // compared: 0x359250
    static bool RemoveFlames(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                             ScriptLocals*, double& a_result, std::uint32_t&);  // compared: 0x359340
    static bool SetCombatStyle(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x359b30
    static bool SelectPlayerSpell(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x359bf0
    static bool GetEquippedShout(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35a180
    static bool Wait(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35a720
    static bool SetPCEnemyofFaction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35adf0
    static bool GetSelf(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*,
                        double& a_result, std::uint32_t&);  // compared: 0x35b0f0
    static bool HasLinkedRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35b510
    static bool GetLinkedRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35b5a0
    static bool GetForceRun(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*,
                            double& a_result, std::uint32_t&);  // compared: 0x35b6a0
    static bool GetForceSneak(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*,
                              double& a_result, std::uint32_t&);  // compared: 0x35b870
    static bool GetTargetHeight(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35bc40
    static bool GetDefaultOpen(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                               ScriptLocals*, double& a_result, std::uint32_t&);  // compared: 0x35bd10
    static bool ShowRaceMenu(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35bfc0
    static bool ShowBarterMenu(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35c070
    static bool SetGhost(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35c1e0
    static bool EquipItem(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35c2d0
    static bool UnequipItem(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35c600
    static bool SetClass(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35ca40
    static bool SetUnconscious(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35cb20
    static bool SetRestrained(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35cc80
    static bool ForceFlee(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35cd60
    static bool SetWeather(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                           std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35ce90
    static constexpr std::uint32_t kSkillIncrements = 1;

    static bool IncrementPCSkill(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35d1c0
    static bool UpdateLevel(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*, ScriptLocals*,
                            double&, std::uint32_t&);  // compared: 0x35d240
    static bool IsCellOwner(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35d4b0
    static bool SetCellOwnership(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35d570
    static bool IsInCombat(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                           double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35d8f0
    static bool SetPackDuration(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35d970
    static bool PlayMagicShaderVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35da90
    static bool PlayMagicEffectVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35dbc0
    static bool StopMagicShaderVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35dd60
    static bool StopMagicEffectVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35de50
    static bool SetActorAlpha(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35e010
    static bool PlayBink(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35e390
    static bool ToggleActorsAI(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                               ScriptLocals*, double&, std::uint32_t&);  // compared: 0x35e520
    static bool ResetFallDamageTimer(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                     ScriptLocals*, double&, std::uint32_t&);  // compared: 0x35ea50
    static bool TriggerHitShader(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35ece0
    static bool GetIgnoreFriendlyHits(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*,
                                      Script*, ScriptLocals*, double& a_result, std::uint32_t&);  // compared: 0x35f2f0
    static bool SetItemValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35f690
    static bool SetSceneIsComplex(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35fb40
    static bool RemovePerk(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x360130
    static bool SetAlly(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                        std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x360250
    static bool SetEnemy(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x360340
    static bool AddNote(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                        std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x360430
    static bool RemoveNote(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3604c0
    static bool RemoveImageSpaceModifier(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                         TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                         ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x360cb0
    static bool ApplyImageSpaceModifierCrossFade(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                                 TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                                                 Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x360d30
    static bool RemoveImageSpaceModifierCrossFade(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                                  TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                                                  Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x360db0
    static bool SetCellImageSpace(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x360e20
    static bool SetObjectiveCompleted(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x361c70
    static bool SetObjectiveFailed(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x361e10
    static bool GetObjectiveDisplayed(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                      std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x362080
    static bool TriggerScreenBlood(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x362310
    static bool MarkForDelete(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                              ScriptLocals*, double&, std::uint32_t&);  // compared: 0x3629b0
    static bool GetVelocity(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x363900
    static bool ClearFactionPlayerEnemyFlag(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                            TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                            ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x363c10
    static bool ResetQuest(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x364360
    static bool FireWeapon(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x364650
    static bool MatchRace(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x364730
    static bool SetVATSTarget(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x364a10
    static bool CreateDetectionEvent(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x364bb0
    static bool SetNoActivationSound(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x364c70
    static bool StartCannibal(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x364d80
    static bool SetCriticalStage(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3658d0
    static bool SetMinimalUse(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x365b80
    static bool SetRelationshipRank(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x366830
    static bool StartScene(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x366a30
    static bool SetLocationCleared(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x366fd0
    static bool SetLocationAliasCleared(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                        std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3670d0
    static bool ForceLocIntoAlias(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x367360
    static bool GoToJail(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3680e0
    static bool CanPayCrimeGold(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3681c0
    static bool DualCast(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3686c0
    static bool CameraShake(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x368890
    static bool SetAllowFlying(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x368d50
    static bool StopReferenceEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x369520
    static bool GetActivationHeight(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                    ScriptLocals*, double& a_result, std::uint32_t&);  // compared: 0x369fa0
    static bool KnockAreaEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36a040
    static bool GetStolenItemValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36a220
    static bool GetStolenItemValueNoCrime(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36a2a0
    static bool IsCloserToAThanB(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36a320
    static bool Tan(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36a9f0
    static bool Sqrt(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36aaa0
    static bool Abs(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36abf0
    static bool SetKeywordDataForLocation(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36b850
    static bool SetKeywordDataForAlias(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36b970
    static bool GetAliasedRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36bd10
    static bool AddFormToFormList(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36c030
};
