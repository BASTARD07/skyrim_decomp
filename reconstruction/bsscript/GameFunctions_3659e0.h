// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::RemoveFromAllFactions: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::RemoveFromAllFactions
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_thisObj: GUESS(low); named like the parameter of CommonLibSSE-NG's Script::ParseParameters; the other parameters are not read
// Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the script parameter type of SCRIPT_FUNCTION::Execute_t
// TESForm, TESObjectREFR, Actor, TESNPC, TESActorBaseData, TESFaction, ExtraDataList, ExtraFactionChanges, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESForm::AddChange, a_changeFlags, TESObjectREFR::data, TESObjectREFR::extraList, OBJ_REFR::objectReference, TESNPC::actorData, TESActorBaseData::factions, Actor::GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); AddChange is virtual slot 0x0A of TESForm, data at 0x40, extraList at 0x70, the TESActorBaseData base of TESNPC at 0x30 with factions at 0x40 (RE/T/TESForm.h, RE/T/TESObjectREFR.h, RE/T/TESNPC.h, RE/T/TESActorBaseData.h)
// TESActorBaseData::AddFaction, ExtraDataList::AddFactionChanges: GUESS(low); named as in the merged unit skyrim_shared/actors/Actor_3316b0.h (callees at 0x1dd700 and 0x170f10)
// ExtraDataList::GetFactionChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at 0x171100
// FactionRankArray, FactionList, FactionList::Function1dc3e0, FactionList::Release, FactionList::begin, FactionList::end, FactionList::capacity, FactionList::inlineData, FactionList::heapData, FactionList::count: GUESS(low); the same inline-first faction list as the merged unit skyrim_shared/actors/Character_69c810.h
// ArraySize, ArraySize::size: GUESS(low); the size word that ends the list, built and released by the callees at 0xce0970 and 0xce0ca0
// ExtraFactionChanges::Function185ce0, Actor::Function69d120: GUESS(low); called with the base object after the faction changes are made sure to exist, and at the end on the actor
// TESActorBaseData::kUniqueBit: GUESS(low); the bit number of CommonLibSSE-NG's ACTOR_BASE_DATA::Flag::kUnique (RE/A/ACTOR_BASE_DATA.h)
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::Slot01, TESForm::Slot02, TESForm::Slot03, TESForm::Slot04, TESForm::Slot05, TESForm::Slot06, TESForm::Slot07, TESForm::Slot08, TESForm::Slot09, TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, TESObjectREFR::unk48, TESActorBaseData::unk00, TESActorBaseData::baseFlags, TESActorBaseData::unk0C, TESNPC::unk00, FactionRankArray::unk00, ExtraDataList::unk00, ExtraFactionChanges::unk00, TESObjectREFR::AsActor, FactionList::unk04, a_flags, a_bit, a_faction, a_rank, a_base, actor, npc, base, list, changes, it: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESFaction;

class FactionRankArray
{
public:
    std::uint8_t unk00[0x18];  // 00
};

class TESActorBaseData
{
public:
    static constexpr std::uint32_t kUniqueBit = 5;

    void AddFaction(TESFaction* a_faction, std::int8_t a_rank);  // compared callee: 0x1dd700

    std::uint8_t     unk00[0x8];   // 00
    std::uint32_t    baseFlags;    // 08
    std::uint8_t     unk0C[0x34];  // 0C
    FactionRankArray factions;     // 40
};
static_assert(offsetof(TESActorBaseData, baseFlags) == 0x08, "TESActorBaseData::baseFlags offset");
static_assert(offsetof(TESActorBaseData, factions) == 0x40, "TESActorBaseData::factions offset");

class TESNPC
{
public:
    std::uint8_t     unk00[0x30];  // 00
    TESActorBaseData actorData;    // 30
};
static_assert(offsetof(TESNPC, actorData) == 0x30, "TESNPC::actorData offset");

class ExtraFactionChanges
{
public:
    void Function185ce0(TESNPC* a_base);  // compared callee: 0x185ce0
};

class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges();  // compared callee: 0x171100
    void                 AddFactionChanges();  // compared callee: 0x170f10

    std::uint8_t unk00[0x18];  // 00
};

// The size word that ends an inline-first list.
class ArraySize
{
public:
    ArraySize();   // compared callee: 0xce0970
    ~ArraySize();  // compared callee: 0xce0ca0

    std::uint32_t size;  // 00
};

// Collects factions into an inline-first list of up to 128 entries before it moves to the heap.
class FactionList
{
public:
    FactionList() :
        capacity(0x80000000)
    {}

    ~FactionList()
    {
        if (capacity < 0 || heapData) {
            Release();
            count.size = 0;
        }
    }

    void Function1dc3e0(FactionRankArray& a_base);  // compared callee: 0x1dc3e0
    void Release();                                // compared callee: 0xce2900

    TESFaction** begin()
    {
        return count.size == 0 ? nullptr : (capacity < 0 ? inlineData : heapData);
    }

    // Returns one past the last entry, or null when empty. The inline-storage flag (the top bit of capacity) is
    // tested as a bit here, not as a sign as in begin: only that spelling reproduces the compared caller.
    TESFaction** end()
    {
        return count.size == 0 ? nullptr : ((static_cast<std::uint32_t>(capacity) >> 31) ? inlineData : heapData) + count.size;
    }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        TESFaction*  inlineData[128];  // 08
        TESFaction** heapData;         // 08
    };
    ArraySize count;  // 408
};
static_assert(offsetof(FactionList, count) == 0x408, "FactionList::count offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct OBJ_REFR
{
    TESNPC* objectReference;  // 00
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    std::uint8_t  unk20[0x20];  // 20
    OBJ_REFR      data;         // 40
    std::uint8_t  unk48[0x28];  // 48
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    TESNPC* GetActorBase();     // compared callee: 0x69dcd0
    void    Function69d120();   // compared callee: 0x69d120
};

class GameFunctions
{
public:
    static bool RemoveFromAllFactions(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*,
                                      Script*, ScriptLocals*, double&, std::uint32_t&);
};
