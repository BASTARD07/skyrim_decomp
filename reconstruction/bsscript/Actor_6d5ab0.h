// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::~TESForm, TESForm::formFlags, TESForm::formID, TESForm::formType, TESObjectREFR, TESObjectREFR::GetMagicCaster, TESObjectREFR::parentCell, MagicTarget, ActorValueOwner, ActorValueOwner::GetActorValue, Actor, MagicItem, MagicCaster, TESBoundObject, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, InventoryEntryData::GetEnchantment, EnchantmentItem, SpellItem, AlchemyItem, ExtraDataList, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MagicSystem, MagicSystem::CastingSource, MagicSystem::CastingSource::kLeftHand, MagicSystem::CastingSource::kRightHand, MagicSystem::CastingSource::kInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kApplyCombatHitSpell, ActorValue, ActorValue::kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ApplyAttackSpells, Actor::sub_140632180, MagicItem::GetCostActorValue, MagicItem::CalculateCost, InventoryEntryData::DecrementPoisonCount: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6cba10, PlayerCharacter::Function755640, MagicCaster::Function5cab50, InventoryEntryData::GetExtraPtr, HandleEntryPoint38cff0, g_actor31df300, g_player3230778: GUESS(low)
// a_source, a_akValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraListNode, ExtraListNode::item, ExtraListNode::next: GUESS(low); as in the merged skyrim_shared/inventory/InventoryEntryData_22a290.h
// a_entry, a_fromLeftHand, a_victim, a_object, a_weaponForm, a_hand, a_unk, a_hitSpell, a_perkUser, a_value, a_wanted, a_entryPoint, a_perkOwner, a_outSpell: GUESS(low)
// FloorOf: GUESS(low); name and body as in the merged bscore/BSTableCurve_1007700.h
// TESForm::unk08, TESForm::unk18, TESObjectREFR::unk20, TESObjectREFR::unk68, MagicTarget::unkA8, MagicTarget::unkB0: GUESS(low)
// Slot01 to Slot5B: GUESS(low); named by slot
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class ExtraDataList;
class TESBoundObject;
class TESObjectREFR;

// The hand, or the instant source, that a magic caster belongs to.
class MagicSystem
{
public:
    enum class CastingSource : std::uint32_t
    {
        kLeftHand = 0,
        kRightHand = 1,
        kInstant = 3
    };
};

// The number of an actor value; only the one that names none is listed.
enum class ActorValue : std::uint32_t
{
    kNone = 0xFFFFFFFF
};

// No data members: partial view.
class MagicItem
{
public:
    ActorValue GetCostActorValue(MagicSystem::CastingSource a_hand);  // callee at 0x5d51c0
    float CalculateCost(Actor* a_perkUser);                            // callee at 0x151780
};

class EnchantmentItem : public MagicItem {};
class SpellItem : public MagicItem {};
class AlchemyItem : public MagicItem {};

// No data members: partial view.
class MagicCaster
{
public:
    void Function5cab50(MagicItem* a_object, TESObjectREFR* a_victim, TESBoundObject* a_weaponForm, bool a_unk);  // callee at 0x5cab50
};

// A link of an entry's chain of extra data lists.
struct ExtraListNode
{
    ExtraDataList* item;  // 00
    ExtraListNode* next;  // 08
};

// One inventory entry: the item and its extra data lists.
class InventoryEntryData
{
public:
    EnchantmentItem* GetEnchantment() const;  // callee at 0x22a290
    AlchemyItem* GetExtraPtr() const;         // callee at 0x228cb0
    void DecrementPoisonCount();              // callee at 0x228cf0

    TESBoundObject* object;      // 00
    ExtraListNode*  extraLists;  // 08
    std::int32_t    countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class TESForm
{
public:
    virtual ~TESForm(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint8_t  formType;   // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C

    std::uint64_t unk20[8];    // 20
    void*         parentCell;  // 60
    std::uint64_t unk68[7];    // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();

    std::uint64_t unkA8;  // 08
    std::uint64_t unkB0;  // 10
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
public:
    void ApplyAttackSpells(InventoryEntryData* a_entry, bool a_fromLeftHand, Actor* a_victim);  // compared: 0x6d5ab0

    bool Function6cba10() const;                                                      // callee at 0x6cba10
    void sub_140632180(SpellItem* a_hitSpell, Actor* a_perkUser, TESBoundObject* a_weaponForm);  // callee at 0x6d6c50
};

class PlayerCharacter : public Actor
{
public:
    void Function755640(bool a_wanted);  // callee at 0x755640
};

extern Actor* g_actor31df300;             // rva: 0x31df300
extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

// The perk entry point that adds a spell to a hit.
constexpr std::uint32_t kApplyCombatHitSpell = 51;

// Rounds a value down to a whole number.
inline float FloorOf(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return a_value - whole < 0.0f ? whole - 1.0f : whole;
}

void HandleEntryPoint38cff0(std::uint32_t a_entryPoint, Actor* a_perkOwner, TESBoundObject* a_object, Actor* a_victim, SpellItem** a_outSpell);  // callee at 0x38cff0
