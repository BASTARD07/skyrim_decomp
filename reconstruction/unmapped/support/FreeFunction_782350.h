// Source exposure: mixed (community declarations, project sources, pinned image listing).
// Code origin: new partial views following skyrim/ai/ProcessLists_782700.h and skyrim/ai/Crime.h.
// Draft: published near miss drafts/sse-steam-1-7-104/782350.cpp of this project, finished here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, ProcessLists::globalCrimes, Crime, Crime::crimeFaction, TESFaction, TESForm, TESForm::formType, TESObjectREFR, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Crime::criminal, Crime::victim, unk08, unk1B, unk00, unk10: GUESS(low)
// ProcessLists::HasOtherViolentCrime, g_processLists219e570, TESFaction::SetPlayerEnemy, Actor::SetAngryWithPlayerFlag: GUESS(low)
// a_lists, a_criminal, a_faction, a_exclude, a_enemy, a_angry, Function782350, CrimeList, kCrimeTypeCount, kActorCharacter, ActorRefPtr, VictimRefPtr: GUESS(low)
// BSPointerHandle, BSHandleRefObject, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSSimpleList, MemoryManager: from the shared headers below
#pragma once

#include "bscore/BSSimpleList_3f31b0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;

    virtual ~TESForm();
    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[5];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject {};

class Actor : public TESObjectREFR
{
public:
    void SetAngryWithPlayerFlag(bool a_angry);  // 0x6864b0
};

class TESFaction
{
public:
    void SetPlayerEnemy(bool a_enemy);  // 0x3b4b40
};

struct Crime
{
    std::uint8_t unk00[8];
    BSPointerHandle<TESObjectREFR> victim;
    BSPointerHandle<Actor> criminal;
    std::uint8_t unk10[0x50];
    TESFaction* crimeFaction;
};
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime faction offset");

using CrimeList = BSSimpleList<Crime*>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using VictimRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class ProcessLists
{
public:
    static constexpr std::uint32_t kCrimeTypeCount = 7;

    // noexcept: it only walks the crime lists and calls nothing, so it cannot throw; the exception data of 0x782350 gives this call no state of its own
    // while a clean-up is live, and the later call of SetPlayerEnemy has one.
    bool HasOtherViolentCrime(const TESFaction* a_faction, const Crime* a_exclude) const noexcept;  // 0x782550
    std::uint8_t unk00[0xB0];
    CrimeList*   globalCrimes[kCrimeTypeCount];
};
static_assert(offsetof(ProcessLists, globalCrimes) == 0xB0, "ProcessLists crime lists offset");

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

void Function782350(ProcessLists* a_lists, const Actor* a_criminal);  // compared: 0x782350
