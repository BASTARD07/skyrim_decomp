// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect::Func1_140567470: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem, ActorValue, ActorValueInfo, ActorValueList, ActorValueList::actorValues, g_actorValueList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::GetBaseObject, Effect::baseEffect, EffectSetting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown00, flags, actorValues, Function5bb0a0, Function5baf80, unk78, actorValue, kTotal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ActorValue : std::int32_t
{
    kTotal = 164
};

class ActorValueInfo
{
public:
    std::uint8_t  unknown00[0x60];  // 00
    std::uint32_t flags;            // 60
    std::uint32_t unk64;            // 64
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");

class ActorValueList
{
public:
    std::uint32_t   unk00;       // 00
    std::uint32_t   pad04;       // 04
    ActorValueInfo* actorValues[static_cast<std::size_t>(ActorValue::kTotal)];  // 08
};
extern ActorValueList* g_actorValueList;

struct EffectSetting
{
    struct EffectSettingData
    {
        std::uint32_t flags;  // 00
        std::uint32_t unk04;  // 04
    };

    std::uint8_t      unknown00[0x68];  // 00
    EffectSettingData data;             // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

struct Effect
{
    std::uint8_t   unknown00[0x10];  // 00
    EffectSetting* baseEffect;      // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

class MagicItem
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual std::int32_t GetSpellType() const = 0;
    virtual void SetCastingType(std::int32_t a_type);
    virtual std::int32_t GetCastingType() const = 0;
    virtual void SetDelivery(std::int32_t a_delivery);
    virtual std::int32_t GetDelivery() const = 0;
};

class ActiveEffect
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);

    const EffectSetting* GetBaseObject() const;
    float Function5bb0a0() const;
    void Function5baf80(void* a_arg);

    std::uint8_t  unk08[0x38];  // 08
    MagicItem*    spell;       // 40
    Effect*       effect;      // 48
    std::uint8_t  unk50[0x24];  // 50
    float         duration;    // 74
    float         unk78;       // 78
    std::uint32_t flags;       // 7C
    std::uint8_t  unk80[0x10];  // 80
};
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect::effect offset");
static_assert(offsetof(ActiveEffect, unk78) == 0x78, "ActiveEffect::unk78 offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    void Func1_140567470(void* a_arg);

    std::int32_t  actorValue;  // 90
    std::uint32_t unk94;       // 94
};
static_assert(offsetof(ValueModifierEffect, actorValue) == 0x90, "ValueModifierEffect::actorValue offset");
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");
