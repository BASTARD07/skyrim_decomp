// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions::RefreshINI, ConsoleFunctions::PlaySyncAnim, ConsoleFunctions::ToggleControlsDriven, ConsoleFunctions::SyncCharacterFromSaveFile: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the handlers with the namespaces GameFunc::handler, GameFunc::native and ConsoleFunc::handler
// ConsoleFunctions: GUESS(low)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_result: GUESS(low); the output of a command
// ConsoleFunctions::CopySaves, ConsoleFunctions::AddFaceAnimNote, ConsoleFunctions::PlaceLocationMarker, ConsoleFunctions::RecvAnimEvent, ConsoleFunctions::SaveWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::ToggleSky, ConsoleFunctions::SetLensFlareGlobalIntensity, ConsoleFunctions::SetLODObjectDistance, ConsoleFunctions::PathToRef, ConsoleFunctions::PickRefByID: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::SetFog, ConsoleFunctions::SetClipDist, ConsoleFunctions::ToggleHighProcess, ConsoleFunctions::ToggleGrass, ConsoleFunctions::ToggleEmotions: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::CenterOnExterior, ConsoleFunctions::CenterOnWorld, ConsoleFunctions::OutputTextureUseMap, ConsoleFunctions::ToggleDetectionStats, ConsoleFunctions::SetTargetRefraction: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::SetVel, ConsoleFunctions::ToggleTestLight, ConsoleFunctions::SetGlobalRadialBlur, ConsoleFunctions::Show, ConsoleFunctions::SetQuestAliases: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::Cmd_SaveGame_Execute, ConsoleFunctions::LoadGame, ConsoleFunctions::SetDisplayPlayerID, ConsoleFunctions::SetCameraFOV, ConsoleFunctions::ReloadFXP: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::PerformAction, ConsoleFunctions::SetCinematicParam, ConsoleFunctions::SetTintParam, ConsoleFunctions::SetHDRParam, ConsoleFunctions::PrintHDRParam: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::PlayVATSCameras, ConsoleFunctions::ShowQuestLog, ConsoleFunctions::ShowFullQuestLog, ConsoleFunctions::MoveToQuestTarget, ConsoleFunctions::ToggleCombatDebug: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::SetTreeTrunkFlexibility, ConsoleFunctions::SetTreeBranchFlexibility, ConsoleFunctions::SetTreeBranchAnimationRange, ConsoleFunctions::SetTreeLeafFlexibility, ConsoleFunctions::SetTreeLeafAmplitude: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::SetTreeLeafFrequency, ConsoleFunctions::RegisterPrefix, ConsoleFunctions::SetFormKnown, ConsoleFunctions::SaveHavokSnapshot, ConsoleFunctions::EnableStoryManagerLogging: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::SetConsoleOuputFile, ConsoleFunctions::PrecomputedLOSGeneration, ConsoleFunctions::PrecomputedLOSDebug, ConsoleFunctions::SetPathSprinting, ConsoleFunctions::IsolateRendering: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::HotLoadPlugin, ConsoleFunctions::FunctionToggleVolumetricLighting, ConsoleFunctions::PrintVolumetricLightingParameters, ConsoleFunctions::ConfigureIBL, ConsoleFunctions::ExtractMod: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions::ToggleEarlyZ, ConsoleFunctions::TogglePostponeBlurryEffect: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

class ConsoleFunctions
{
public:
    static bool RefreshINI(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                           std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x371300
    static bool PlaySyncAnim(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x371fe0
    static bool ToggleControlsDriven(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                     double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37b3a0
    static bool SyncCharacterFromSaveFile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                          TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                          ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37f730
    static bool CopySaves(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x353760
    static bool AddFaceAnimNote(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3599c0
    static bool PlaceLocationMarker(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                    double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x361470
    static bool RecvAnimEvent(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3663b0
    static bool SaveWorld(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36e470
    static bool ToggleSky(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36e660
    static bool SetLensFlareGlobalIntensity(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                            double&, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36e940
    static bool SetLODObjectDistance(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36ee80
    static bool PathToRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36fb20
    static bool PickRefByID(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36fdf0
    static bool SetFog(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x370040
    static bool SetClipDist(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x370110
    static bool ToggleHighProcess(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*, ScriptLocals*,
                                  double&, std::uint32_t&);  // compared: 0x370d70
    static bool ToggleGrass(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x371260
    static bool ToggleEmotions(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                               TESObjectREFR*, Script*, ScriptLocals*, double&,
                               std::uint32_t&);  // compared: 0x371560
    static bool CenterOnExterior(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x371b90
    static bool CenterOnWorld(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x371cc0
    static bool OutputTextureUseMap(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x372170
    static bool ToggleDetectionStats(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x372630
    static bool SetTargetRefraction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                    double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x372740
    static bool SetVel(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x372aa0
    static bool ToggleTestLight(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x372e00
    static bool SetGlobalRadialBlur(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x373110
    static bool Show(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x374380
    static bool SetQuestAliases(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3748f0
    static bool Cmd_SaveGame_Execute(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                     std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x375120
    static bool LoadGame(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x375220
    static bool SetDisplayPlayerID(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x375440
    static bool SetCameraFOV(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3757c0
    static bool ReloadFXP(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x376040
    static bool PerformAction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x376450
    static bool SetCinematicParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3766f0
    static bool SetTintParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3767a0
    static bool SetHDRParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x376880
    static bool PrintHDRParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3769c0
    static bool PlayVATSCameras(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x376c10
    static bool ShowQuestLog(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x376cf0
    static bool ShowFullQuestLog(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x376e90
    static bool MoveToQuestTarget(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x377160
    static bool ToggleCombatDebug(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x377dc0
    static bool SetTreeTrunkFlexibility(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                        std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x379290
    static bool SetTreeBranchFlexibility(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x379340
    static bool SetTreeBranchAnimationRange(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3793f0
    static bool SetTreeLeafFlexibility(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3794f0
    static bool SetTreeLeafAmplitude(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3795d0
    static bool SetTreeLeafFrequency(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3796a0
    static bool RegisterPrefix(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x379870
    static bool SetFormKnown(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37a0b0
    static bool SaveHavokSnapshot(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37a5a0
    static bool EnableStoryManagerLogging(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37aa00
    static bool SetConsoleOuputFile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37ad20
    static bool PrecomputedLOSGeneration(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37aea0
    static bool PrecomputedLOSDebug(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37b000
    static bool SetPathSprinting(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37b150
    static bool IsolateRendering(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37b530
    static bool HotLoadPlugin(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37bbf0
    static bool FunctionToggleVolumetricLighting(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                                                 TESObjectREFR*, Script*, ScriptLocals*, double&,
                                                 std::uint32_t&);  // compared: 0x37bf90
    static bool PrintVolumetricLightingParameters(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*,
                                                  Script*, ScriptLocals*, double&,
                                                  std::uint32_t&);  // compared: 0x37c9f0
    static bool ConfigureIBL(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37ce50
    static bool ExtractMod(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37fa50
    static bool ToggleEarlyZ(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                             TESObjectREFR*, Script*, ScriptLocals*, double&,
                             std::uint32_t&);  // compared: 0x3802b0
    static bool TogglePostponeBlurryEffect(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                                           TESObjectREFR*, Script*, ScriptLocals*, double&,
                                           std::uint32_t&);  // compared: 0x380340
};
