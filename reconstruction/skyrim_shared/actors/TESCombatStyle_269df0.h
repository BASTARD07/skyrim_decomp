// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names; the sibling momusdigital/f4_decomp, named by the origin check only and not opened).
// Code origin: original implementation based on the pinned game build; class, member and type names as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_o2.cpp:730 resembles TESForm::IsInitialized (found by the origin check after drafting; nothing was adapted from it; CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCombatStyle, TESCombatStyle::InitializeData_1402152F0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESForm::pad1B, TESForm::pad1C, TESForm::IsInitialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatStyleGeneralData, CombatStyleMeleeData, CombatStyleCloseRangeData, CombatStyleLongRangeData, CombatStyleFlightData, TESCombatStyle::generalData, TESCombatStyle::meleeData, TESCombatStyle::closeRangeData, TESCombatStyle::longRangeData, TESCombatStyle::flightData, TESCombatStyle::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// offensiveMult, defensiveMult, groupOffensiveMult, meleeScoreMult, magicScoreMult, rangedScoreMult, shoutScoreMult, unarmedScoreMult, staffScoreMult, avoidThreatChance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// attackIncapacitatedMult, powerAttackIncapacitatedMult, powerAttackBlockingMult, bashMult, bashRecoilMult, bashAttackMult, bashPowerAttackMult, specialAttackMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// circleMult, fallbackMult, flankDistanceMult, stalkTimeMult, strafeMult, hoverChance, diveBombChance, groundAttackChance, hoverTimeMult, groundAttackTimeMult, perchAttackChance, perchAttackTimeMult, flyingAttackChance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::GetObject, BGSDefaultObjectManager::objects, BGSDefaultObjectManager::objectInit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; sizes as in BGSDefaultObjectManager.h
// a_index, kCombatStyle, kTotal, source: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    // Bit 3 of the form flags.
    bool IsInitialized() const { return (formFlags >> 3) & 1; }

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct CombatStyleGeneralData { float offensiveMult, defensiveMult, groupOffensiveMult, meleeScoreMult, magicScoreMult, rangedScoreMult, shoutScoreMult, unarmedScoreMult, staffScoreMult, avoidThreatChance; };
struct CombatStyleMeleeData { float attackIncapacitatedMult, powerAttackIncapacitatedMult, powerAttackBlockingMult, bashMult, bashRecoilMult, bashAttackMult, bashPowerAttackMult, specialAttackMult; };
struct CombatStyleCloseRangeData { float circleMult, fallbackMult, flankDistanceMult, stalkTimeMult; };
struct CombatStyleLongRangeData { float strafeMult; };
struct CombatStyleFlightData { float hoverChance, diveBombChance, groundAttackChance, hoverTimeMult, groundAttackTimeMult, perchAttackChance, perchAttackTimeMult, flyingAttackChance; };

class TESCombatStyle : public TESForm
{
public:
    // Copies the style data from the default combat style, when the manager is initialised and has one.
    void InitializeData_1402152F0();

    CombatStyleGeneralData    generalData;     // 20
    CombatStyleMeleeData      meleeData;       // 48
    CombatStyleCloseRangeData closeRangeData;  // 68
    CombatStyleLongRangeData  longRangeData;   // 78
    CombatStyleFlightData     flightData;      // 7C
    std::uint32_t             flags;           // 9C
};
static_assert(offsetof(TESCombatStyle, generalData) == 0x20, "generalData offset");
static_assert(offsetof(TESCombatStyle, flightData) == 0x7C, "flightData offset");
static_assert(sizeof(TESCombatStyle) == 0xA0, "TESCombatStyle size");

class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kCombatStyle = 31;
    static constexpr std::uint32_t kTotal = 0x174;

    static BGSDefaultObjectManager* GetSingleton();  // at 0x1c8530

    // The default object at an index, or null when that entry has not been set up.
    TESForm* GetObject(std::uint32_t a_index) const { return objectInit[a_index] ? objects[a_index] : nullptr; }

    TESForm* objects[kTotal];     // 020
    bool     objectInit[kTotal];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "objectInit offset");
