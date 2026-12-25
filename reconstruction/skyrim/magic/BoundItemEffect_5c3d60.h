// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing; only its outline follows the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/bounditemeffect.cpp:2512
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_b_f4.cpp:98 resembles TESForm::As (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActiveEffect, ActiveEffect::GetBaseObject, ActiveEffect::caster, ActiveEffect::spell, ActiveEffect::target, ActiveEffect::castingSource, BoundItemEffect, BoundItemEffect::spells, BoundItemEffect::unkB0, BoundItemEffect::unkB1, BoundItemEffect::unkB2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle, ActorInventoryEvent, BSTEventSink, BSTArray, MagicItem, MagicTarget, MagicTarget::DispelEffect, SpellItem, ExtraDataList, FormType, FormType::Weapon, CastingSource, CastingSource::kLeftHand, CastingSource::kRightHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting, EffectSetting::EffectSettingData, EffectSetting::EffectSettingData::associatedForm, EffectSetting::data, TESForm, TESForm::formType, TESForm::As, TESBoundObject, TESObjectWEAP, TESObjectWEAP::FORMTYPE, BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::AddObjectToContainer, Actor, Actor::DrawWeaponMagicHands, Actor::currentProcess, AIProcess, ActorEquipManager, BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged unit skyrim_shared/world/BGSDefaultObjectManager.h labels them
// a_object, a_extraList, a_count, a_fromRefr, a_draw, a_spell, a_caster, a_effect, a_actor, a_slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BoundItemEffect::Function5c3d60, BoundItemEffect::Function5c3eb0, AIProcess::Function728520, AIProcess::Function726fa0, ActorEquipManager::Function6dc610, TESForm::Function1d7470, BGSDefaultObjectManager::Function38fa50: GUESS(low); neutral names for callees
// g_actorEquipManager31a42f8, a_sink, a_weapon, a_spells, weapon, process, slot, handle: GUESS(low)
// BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Slot00 to SlotA5, unk00, unk08, unk0C, unk14, unk1B, unk20, unk38, unk48, unk58, unk8C: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class ActiveEffect;
class BGSEquipSlot;
class ExtraDataList;
class MagicItem;
class SpellItem;
class TESObjectREFR;
struct ActorInventoryEvent;

using ActorHandle = BSPointerHandle<Actor>;

enum class FormType : std::uint8_t
{
    Weapon = 0x29
};

enum class CastingSource : std::uint32_t
{
    kLeftHand = 0,
    kRightHand = 1
};

class TESForm
{
public:
    virtual void Slot00();  // 00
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

    BGSEquipSlot* Function1d7470();  // callee at 0x1d7470; guess: the equip slot of the form

    // This form as another form class, or null when it is not of that type.
    template <class T>
    T* As()
    {
        return formType == T::FORMTYPE ? static_cast<T*>(this) : nullptr;
    }

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class TESBoundObject : public TESForm
{
};

class TESObjectWEAP : public TESBoundObject
{
public:
    static constexpr FormType FORMTYPE = FormType::Weapon;
};

// Partial view: the form in the data block.
class EffectSetting
{
public:
    struct EffectSettingData
    {
        std::uint8_t unk00[0x8];      // 00
        TESForm*     associatedForm;  // 08
    };

    std::uint8_t      unk00[0x68];  // 00
    EffectSettingData data;         // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "effect data offset");

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();   // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
    static BGSEquipSlot* Function38fa50();     // callee at 0x38fa50; guess: the slot for either hand
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
    virtual void Slot01();    // 01
};

class AIProcess
{
public:
    void Function728520(BSTEventSink<ActorInventoryEvent>* a_sink);  // callee at 0x728520
    void Function726fa0(TESObjectWEAP* a_weapon);                    // callee at 0x726fa0
};

class TESObjectREFR : public TESForm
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
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
};

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6

    std::uint8_t unk20[0xD8];     // 20
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "current process offset");

template <class T>
class BSTArray
{
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<SpellItem*>) == 0x18, "array size");

class ActorEquipManager
{
public:
    // guess: equips the bound weapon in the slot and fills the list with the spells it displaced
    void Function6dc610(Actor* a_actor, TESObjectWEAP* a_weapon, BSTArray<SpellItem*>& a_spells, BGSEquipSlot* a_slot);  // callee at 0x6dc610
};

extern ActorEquipManager* g_actorEquipManager31a42f8;  // data at 0x31a42f8

class MagicTarget
{
public:
    bool DispelEffect(MagicItem* a_spell, ActorHandle& a_caster, ActiveEffect* a_effect = nullptr);  // callee at 0x5d0ed0
};

// Partial view: the virtual functions after the destructor are left out.
class ActiveEffect
{
public:
    virtual void Slot00();  // 00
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
    virtual ~ActiveEffect();  // 13

    const EffectSetting* GetBaseObject() const noexcept;  // callee at 0x5bb090

    std::uint8_t  unk08[0x2C];    // 08
    ActorHandle   caster;         // 34
    std::uint8_t  unk38[0x8];     // 38
    MagicItem*    spell;          // 40
    std::uint8_t  unk48[0x8];     // 48
    MagicTarget*  target;         // 50
    std::uint8_t  unk58[0x30];    // 58
    CastingSource castingSource;  // 88
    std::uint32_t unk8C;          // 8C
};
static_assert(sizeof(ActiveEffect) == 0x90, "effect size");

class BoundItemEffect : public ActiveEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    void Function5c3d60(Actor* a_actor);  // compared: 0x5c3d60
    void Function5c3eb0(Actor* a_actor);  // callee at 0x5c3eb0

    BSTArray<SpellItem*> spells;  // 98
    bool                 unkB0;   // B0
    bool                 unkB1;   // B1
    bool                 unkB2;   // B2
};
static_assert(sizeof(BoundItemEffect) == 0xB8, "bound item effect size");
