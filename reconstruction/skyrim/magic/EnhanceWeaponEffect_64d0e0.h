// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: EnhanceWeaponEffect::Finish and RemoveEnchantmentFromWeapons, from the Fallout 4 bodies cited below; GetEquippedWeaponEntry, from the merged unit skyrim_shared/actors/Actor_6ca170.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_3_o2.cpp:1087
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_3_o2.cpp:1111
// EnhanceWeaponEffect, EnhanceWeaponEffect::Finish, EnhanceWeaponEffect::secondaryActorValue, DualValueModifierEffect, DualValueModifierEffect::secondaryAVWeight, ValueModifierEffect, ValueModifierEffect::Finish, ValueModifierEffect::actorValue, ValueModifierEffect::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, ActiveEffect::Finish, ActiveEffect::GetBaseObject, ActiveEffect::target, EffectSetting, EffectSetting::data, EffectSetting::EffectSettingData, EffectSetting::EffectSettingData::associatedForm, BSTEventSink, ActorInventoryEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm, TESForm::formType, EnchantmentItem, MagicTarget, Actor, Actor::currentProcess, AIProcess, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h
// Actor::GetEquippedWeaponEnchantment, AIProcess::GetCurrentlyEquippedWeapon: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::GetBaseObject is declared as in the merged unit skyrim/magic/ActiveEffect_5bb090.h
// GetEquippedWeaponEntry, a_leftHand: GUESS(low); as the member of the merged unit skyrim_shared/actors/Actor_6ca170.h
// Actor::GetCurrentProcess: GUESS(low); as in the merged unit skyrim/magic/EnhanceWeaponEffect_64d290.h
// RemoveEnchantmentFromWeapons: GUESS(low); the step the cited sibling calls ForEachEquippedWeapon, a loop over the weapons there, the two hands here
// Actor::Function6d6d40, a_slotIndex, a_selected, AIProcess::Function728540, a_sink, InventoryEntryData::Function22a220, a_enchant, a_removeOnUnequip: GUESS(low); as in the merged units of those addresses
// a_target, a_actor, kRightHand, kLeftHand, kEnchantmentFormType, Slot00 to Slot14, unk00, unk08, unk1B, unk58, unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
struct ActorInventoryEvent;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

constexpr std::uint8_t kEnchantmentFormType = 0x15;

class EnchantmentItem : public TESForm
{
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class InventoryEntryData
{
public:
    void Function22a220(EnchantmentItem* a_enchant, bool a_removeOnUnequip);  // compared callee: 0x22a220
};

class AIProcess
{
public:
    InventoryEntryData* GetCurrentlyEquippedWeapon(bool a_leftHand);                // compared callee: 0x720660
    void                Function728540(BSTEventSink<ActorInventoryEvent>* a_sink);  // compared callee: 0x728540
};

class Actor
{
public:
    EnchantmentItem* GetEquippedWeaponEnchantment(bool a_leftHand);                // compared callee: 0x6ca170
    void             Function6d6d40(std::int32_t a_slotIndex, EnchantmentItem* a_selected);  // compared callee: 0x6d6d40

    // The process that runs the actor, if any.
    AIProcess* GetCurrentProcess() const { return currentProcess; }

    std::uint8_t unk00[0xF8];     // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // compared callee: 0x5d26e0
};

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
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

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
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Finish();  // 15

    const EffectSetting* GetBaseObject() const noexcept;  // compared callee: 0x5bb090

    std::uint8_t unk08[0x48];  // 08
    MagicTarget* target;       // 50
    std::uint8_t unk58[0x38];  // 58
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    void Finish() override;  // 15, compared callee: 0x5e7570

    std::int32_t actorValue;  // 90
    float        value;       // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class DualValueModifierEffect : public ValueModifierEffect
{
public:
    float         secondaryAVWeight;  // 98
    std::uint32_t unk9C;              // 9C
};
static_assert(sizeof(DualValueModifierEffect) == 0xA0, "DualValueModifierEffect size");

class EnhanceWeaponEffect : public DualValueModifierEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    void Finish() override;  // 15, compared: 0x64d0e0

    std::int32_t secondaryActorValue;  // A8
};
static_assert(sizeof(EnhanceWeaponEffect) == 0xB0, "EnhanceWeaponEffect size");
