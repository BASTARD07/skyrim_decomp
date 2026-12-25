// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; the worn items are a call here, and offsets, slots and the object index come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_3_f4.cpp:248
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:689
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_2_f4.cpp:182
// Actor::PreloadPermanentMagic, IsPermanentSpell, SpellData::GetSpell, SpellItem::Preload: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObject, TESBoundObject, MagicItem, MagicItem::GetSpellType, SpellItem, SpellItem::GetSpellType, SpellType, kDisease, kAbility, kAddiction, SpellData, spells, levSpells, shouts, numSpells, TESActorBase, TESRace, actorEffects, Actor, Character, race: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// OBJ_REFR::objectReference (a member of Actor here): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there in the reference data of TESObjectREFR
// kEveryActorAbility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSDefaultObjectManager.h
// BGSDefaultObjectManager, BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::VisitWorn5d5af0, a_index, a_spell, Slot01 to Slot52, unk*: GUESS(low); VisitWorn5d5af0 as in the merged skyrim_shared/refs/TESObjectREFR_5d5af0.h
#pragma once

#include <cstddef>
#include <cstdint>

// The virtual functions this unit does not call keep placeholder names.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
};

class TESObject : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
};

class TESBoundObject : public TESObject
{
public:
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
};

enum class SpellType : std::uint32_t
{
    kDisease = 1,
    kAbility = 4,
    kAddiction = 10
};

class MagicItem : public TESBoundObject
{
public:
    virtual SpellType GetSpellType() const = 0;  // 53
};

class SpellItem : public MagicItem
{
public:
    SpellType GetSpellType() const override;  // 53

    // guess: loads what the spell will need before it is used.
    void Preload();  // callee at 0x150b80, declared only
};

// The spells a character type or a race comes with.
struct SpellData
{
    // The spell at a place of the list, or null after the end.
    SpellItem* GetSpell(std::uint32_t a_index) const { return a_index < numSpells ? spells[a_index] : nullptr; }

    SpellItem** spells;       // 00
    void* levSpells;          // 08
    void* shouts;             // 10
    std::uint32_t numSpells;  // 18
};
static_assert(offsetof(SpellData, numSpells) == 0x18, "SpellData::numSpells offset");

class TESActorBase
{
public:
    std::uint64_t unk00[21];  // 00
    SpellData* actorEffects;  // A8
};
static_assert(offsetof(TESActorBase, actorEffects) == 0xA8, "TESActorBase::actorEffects offset");

class TESRace
{
public:
    std::uint64_t unk00[9];   // 00
    SpellData* actorEffects;  // 48
};
static_assert(offsetof(TESRace, actorEffects) == 0x48, "TESRace::actorEffects offset");

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440, declared only
};

class Actor
{
public:
    void PreloadPermanentMagic();  // compared: 0x6d63e0

    // Does the same for the enchantments of the worn items.
    void VisitWorn5d5af0();  // callee at 0x5d5af0, declared only

    std::uint64_t unk000[8];        // 000
    TESActorBase* objectReference;  // 040
    std::uint64_t unk048[54];       // 048
    TESRace* race;                  // 1F8
};
static_assert(offsetof(Actor, objectReference) == 0x40, "Actor::objectReference offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

class Character : public Actor
{
};
