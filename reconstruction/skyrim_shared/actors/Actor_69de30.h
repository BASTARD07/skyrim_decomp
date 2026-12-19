// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::AddToFaction, AddToFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_69de30, TESFaction_69de30, TESActorBaseData_69de30, TESNPC_69de30, ExtraFactionChanges_69de30, ExtraDataList_69de30, CachedValues_69de30, AIProcess_69de30, AddFaction, SetFactionRank, GetFactionChanges, AddFactionChanges, UpdateFactionsA, UpdateFactionsB, AddChange, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, kCombatantFactionBit, actorBaseFlags, actorData, cachedValues, flags, baseObject, extraList, currentProcess, unk00, unk08, unk48, unkA0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction_69de30;

class TESActorBaseData_69de30
{
public:
    void AddFaction(TESFaction_69de30* a_faction, std::int32_t a_rank);

    std::uint8_t unk00[0x08];      // 00
    std::uint32_t actorBaseFlags;  // 08
};
static_assert(offsetof(TESActorBaseData_69de30, actorBaseFlags) == 0x08, "actorBaseFlags offset mismatch");

class TESNPC_69de30
{
public:
    std::uint8_t unk00[0x30];          // 00
    TESActorBaseData_69de30 actorData; // 30
};
static_assert(offsetof(TESNPC_69de30, actorData) == 0x30, "actorData offset mismatch");

class ExtraFactionChanges_69de30
{
public:
    void SetFactionRank(TESFaction_69de30* a_faction, std::int32_t a_rank);
};

class ExtraDataList_69de30
{
public:
    ExtraFactionChanges_69de30* GetFactionChanges();
    void AddFactionChanges();

    std::uint8_t unk00[0x30];  // 00
};

class CachedValues_69de30
{
public:
    static constexpr std::uint32_t kCombatantFactionBit = 0x08000000u;

    std::uint8_t unk00[0x2c];  // 00
    std::uint32_t flags;       // 2c
};
static_assert(offsetof(CachedValues_69de30, flags) == 0x2c, "flags offset mismatch");

class AIProcess_69de30
{
public:
    std::uint8_t unk00[0x50];         // 00
    CachedValues_69de30* cachedValues; // 50
};
static_assert(offsetof(AIProcess_69de30, cachedValues) == 0x50, "cachedValues offset mismatch");

class Actor_69de30
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t a_flags);

    void AddToFaction(TESFaction_69de30* a_faction, std::int32_t a_rank);
    void UpdateFactionsA(bool a_flag);
    void UpdateFactionsB();

    std::uint8_t unk08[0x38];          // 08
    TESNPC_69de30* baseObject;         // 40
    std::uint8_t unk48[0x28];          // 48
    ExtraDataList_69de30 extraList;    // 70
    std::uint8_t unkA0[0x58];          // A0
    AIProcess_69de30* currentProcess;  // F8
};
static_assert(offsetof(Actor_69de30, baseObject) == 0x40, "baseObject offset mismatch");
static_assert(offsetof(Actor_69de30, extraList) == 0x70, "extraList offset mismatch");
static_assert(offsetof(Actor_69de30, currentProcess) == 0xf8, "currentProcess offset mismatch");
