// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActiveEffect, ActiveEffect::Dispel, ActiveEffect::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// DispelTarget, EffectSetting, EffectItem, DispelWorldState, ActiveEffectFlags, g_dispelWorldState, TestSettingBit, IsDispelTargetType, ShouldCheckDispelEligibility, CanUpdateImmediately: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class DispelTarget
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
    virtual std::uint32_t GetTargetType();  // slot 0x53 (offset 0x298)
};

struct EffectSetting
{
    std::uint8_t unk00[0x68];
    std::uint32_t settingFlags;
};
static_assert(offsetof(EffectSetting, settingFlags) == 0x68, "EffectSetting::settingFlags offset");

struct EffectItem
{
    std::uint8_t unk00[0x10];
    EffectSetting* baseEffect;
};
static_assert(offsetof(EffectItem, baseEffect) == 0x10, "EffectItem::baseEffect offset");

struct DispelWorldState
{
    std::uint8_t unk00[0x160];
    std::uint32_t updateCount;
};
static_assert(offsetof(DispelWorldState, updateCount) == 0x160, "DispelWorldState::updateCount offset");

extern DispelWorldState* g_dispelWorldState;

struct ActiveEffectFlags
{
    std::uint32_t raw;

    bool HasBit(std::uint32_t a_bit) const
    {
        return ((raw >> a_bit) & 1u) != 0u;
    }

    void SetBit(std::uint32_t a_bit)
    {
        raw |= (1u << a_bit);
    }
};
static_assert(sizeof(ActiveEffectFlags) == 0x04, "ActiveEffectFlags size");

class ActiveEffect
{
public:
    void Dispel(bool a_force);  // compared: 0x5bb3b0
    void Update(float a_delta);

    std::uint8_t unk00[0x40];
    DispelTarget* target;
    EffectItem* effect;
    std::uint8_t unk50[0x18];
    void* activeHandle;
    std::uint8_t unk70[0x0C];
    ActiveEffectFlags flags;
    std::uint8_t unk80[0x10];
};
static_assert(offsetof(ActiveEffect, target) == 0x40, "ActiveEffect::target offset");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect::effect offset");
static_assert(offsetof(ActiveEffect, activeHandle) == 0x68, "ActiveEffect::activeHandle offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

static inline bool TestSettingBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

static inline bool IsDispelTargetType(std::uint32_t a_type)
{
    return a_type == 1u || a_type == 4u || a_type == 10u;
}

static inline bool ShouldCheckDispelEligibility(const ActiveEffect* a_self, bool a_force)
{
    if (a_force) {
        return false;
    }
    if (g_dispelWorldState->updateCount > 0u) {
        return false;
    }
    return !a_self->flags.HasBit(31u);
}

static inline bool CanUpdateImmediately(const ActiveEffect* a_self)
{
    if (!a_self->flags.HasBit(16u)) {
        return false;
    }
    if (a_self->flags.HasBit(7u)) {
        return false;
    }
    if (a_self->activeHandle != nullptr) {
        return false;
    }
    if (a_self->flags.HasBit(18u)) {
        return false;
    }
    return true;
}
