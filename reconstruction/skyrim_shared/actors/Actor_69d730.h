// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the run-time type information of the executable; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:721
// The merged headers skyrim/ai/Actor_681de0.h and Actor_683c70.h call the function ReportCrime69d730; the name here is that of the sibling body.
// Actor::AddCrimeTrackingFactionCrimeGold, apCrime, ProcessLists::GetActorRefInHigh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged ProcessLists_77fb90.h leaves out the second argument that the callers of 0x77fb90 pass
// Actor::CalculateCrimeGold: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged Actor_683c70.h
// TESObjectREFR, Actor, TESNPC, Crime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; TESFaction without its base TESReactionForm
// Actor::ModCrimeGoldValue, Actor::GetCrimeFaction, TESNPC::crimeFaction, TESFaction, TESFullName, TESFullName::GetFullNameLength, TESFullName::GetFullName, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Crime::crimeFaction, CRIME_TYPE, ProcessLists, a_faction, a_violent, a_amount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess: STANDIN EXE_RTTI; partial view
// TESObjectREFR::objectReference: GUESS(low); CommonLibSSE-NG has it inside the placement data of the reference
// ActorProcess::EndAlarm, TESFaction::SetPlayerEnemy, BSsprintf, ShowNotification991a30: GUESS(low); as in the merged skyrim/ai/Actor.h, TESFaction_3b4b40.h, PlayerCharacter_75a890.h and FreeFunction_991a30.h
// Crime::GetValue7b7de0, Crime::IsViolent7b7810, Crime::GetCriminal, Crime::type, Crime::criminal, Crime::amount: GUESS(low); as in the merged Actor_683c70.h and Actor_68fb70.h
// g_actor31df300, g_processLists219e570, g_addCrimeGold20af9c0, g_format191c528, g_emptyText1b58020: GUESS(low); the merged PlayerCharacter_75a890.h calls the text of the setting g_escapedText20af9c8
// a_type, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_npc, a_mustDetect, a_nearest, a_force, a_enemy, a_text, a_sound, a_cancelIfAlreadyQueued, a_buffer, a_size, a_format, UnkNN, unkNN: GUESS(low)
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
// TESRaceForm, race, TESRace, BGSOverridePackCollection, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList, BGSListForm, MenuOpenCloseEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESActorBase: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_116fda0.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"
#include "../forms/TESActorBase.h"
#include "../forms/TESForm.h"

class BGSListForm;
class MenuOpenCloseEvent;
class TESRace;
class Crime;

enum class CRIME_TYPE : std::int32_t;

// The name of a form. The first four virtual functions are those of the base class.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};

class TESFaction : public TESForm, public TESFullName
{
public:
    void SetPlayerEnemy(bool a_enemy);  // callee at 0x3b4b40
};

// The race of a form. Partial view: its own slots are left out.
class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};

// The packages that take over in special situations. Partial view: its own slots are left out.
class BGSOverridePackCollection : public BaseFormComponent
{
public:
    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};
static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection size");

// Partial view.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    std::uint8_t unk190[0xA0];  // 190
    TESFaction*  crimeFaction;  // 230
};
static_assert(offsetof(TESNPC, crimeFaction) == 0x230, "TESNPC::crimeFaction offset");

class ActorProcess
{
public:
    void EndAlarm(bool a_force);  // callee at 0x6eb4f0
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk3B(); virtual void Unk3C(); virtual void Unk3D(); virtual void Unk3E();
    virtual void Unk3F(); virtual void Unk40(); virtual void Unk41(); virtual void Unk42();
    virtual void Unk43(); virtual void Unk44(); virtual void Unk45(); virtual void Unk46();
    virtual void Unk47(); virtual void Unk48(); virtual void Unk49(); virtual void Unk4A();
    virtual void Unk4B(); virtual void Unk4C(); virtual void Unk4D(); virtual void Unk4E();
    virtual void Unk4F(); virtual void Unk50(); virtual void Unk51(); virtual void Unk52();
    virtual void Unk53(); virtual void Unk54(); virtual void Unk55(); virtual void Unk56();
    virtual void Unk57(); virtual void Unk58(); virtual void Unk59(); virtual void Unk5A();
    virtual void Unk5B(); virtual void Unk5C(); virtual void Unk5D(); virtual void Unk5E();
    virtual void Unk5F(); virtual void Unk60(); virtual void Unk61(); virtual void Unk62();
    virtual void Unk63(); virtual void Unk64(); virtual void Unk65(); virtual void Unk66();
    virtual void Unk67(); virtual void Unk68(); virtual void Unk69(); virtual void Unk6A();
    virtual void Unk6B(); virtual void Unk6C(); virtual void Unk6D(); virtual void Unk6E();
    virtual void Unk6F(); virtual void Unk70(); virtual void Unk71(); virtual void Unk72();
    virtual void Unk73(); virtual void Unk74(); virtual void Unk75(); virtual void Unk76();
    virtual void Unk77(); virtual void Unk78(); virtual void Unk79(); virtual void Unk7A();
    virtual void Unk7B(); virtual void Unk7C(); virtual void Unk7D(); virtual void Unk7E();
    virtual void Unk7F(); virtual void Unk80(); virtual void Unk81(); virtual void Unk82();
    virtual void Unk83(); virtual void Unk84(); virtual void Unk85(); virtual void Unk86();
    virtual void Unk87(); virtual void Unk88(); virtual void Unk89(); virtual void Unk8A();
    virtual void Unk8B(); virtual void Unk8C(); virtual void Unk8D(); virtual void Unk8E();
    virtual void Unk8F(); virtual void Unk90(); virtual void Unk91(); virtual void Unk92();
    virtual void Unk93(); virtual void Unk94(); virtual void Unk95(); virtual void Unk96();
    virtual void Unk97(); virtual void Unk98(); virtual void Unk99(); virtual void Unk9A();
    virtual void Unk9B(); virtual void Unk9C(); virtual void Unk9D(); virtual void Unk9E();
    virtual void Unk9F(); virtual void UnkA0(); virtual void UnkA1();

    TESForm* GetOwner() const;  // callee at 0x300440

    TESForm*     objectReference;  // 40
    std::uint8_t unk48[0x58];      // 48
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or creature. Partial view.
class Actor : public TESObjectREFR
{
public:
    virtual void UnkA2(); virtual void UnkA3(); virtual void UnkA4(); virtual void UnkA5();
    virtual void UnkA6(); virtual void UnkA7(); virtual void UnkA8(); virtual void UnkA9();
    virtual void UnkAA(); virtual void UnkAB(); virtual void UnkAC(); virtual void UnkAD();
    virtual void UnkAE(); virtual void UnkAF(); virtual void UnkB0(); virtual void UnkB1();
    virtual void UnkB2(); virtual void UnkB3(); virtual void UnkB4(); virtual void UnkB5();
    virtual void ModCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount);  // B6

    void AddCrimeTrackingFactionCrimeGold(Crime* apCrime);  // compared: 0x69d730

    TESFaction*   GetCrimeFaction();                                                                    // callee at 0x67ea40
    std::uint16_t CalculateCrimeGold(CRIME_TYPE a_type, TESFaction* a_faction, std::uint32_t a_value);  // callee at 0x69dab0

    std::uint8_t  unkA0[0x58];     // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Something an actor did that others may report. Partial view.
class Crime
{
public:
    std::uint32_t GetValue7b7de0() const;   // callee at 0x7b7de0
    bool          IsViolent7b7810() const;  // callee at 0x7b7810

    ActorHandle GetCriminal() const { return criminal; }

    std::uint32_t unk00;         // 00
    CRIME_TYPE    type;          // 04
    std::uint32_t unk08;         // 08
    ActorHandle   criminal;      // 0C
    std::uint8_t  unk10[0x48];   // 10
    std::uint32_t amount;        // 58
    TESFaction*   crimeFaction;  // 60
};
static_assert(offsetof(Crime, amount) == 0x58, "Crime::amount offset");
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime::crimeFaction offset");

class ProcessLists
{
public:
    ActorHandle GetActorRefInHigh(TESNPC* a_npc, bool a_mustDetect);                          // callee at 0x77fb90
    ActorHandle GetActorRefInHigh(TESFaction* a_faction, bool a_mustDetect, bool a_nearest);  // callee at 0x77fc80
};

extern Actor*        g_actor31df300;         // data at 0x31df300; the player's actor
extern ProcessLists* g_processLists219e570;  // data at 0x219e570
extern Setting       g_addCrimeGold20af9c0;  // data at 0x20af9c0; the words after the amount in the notice
extern const char    g_format191c528[];      // rva: 0x191c528; a number and two texts
extern const char    g_emptyText1b58020[];   // rva: 0x1b58020

int  BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);                         // callee at 0x118990
void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30
