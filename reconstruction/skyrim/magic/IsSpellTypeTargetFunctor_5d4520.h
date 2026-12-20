// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// IsSpellTypeTargetFunctor, IsSpellTypeTargetFunctor::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// SpellTypeSource, SpellTypeEffect, VisitResult, TestBit, spellType, found, a_effect: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class SpellTypeSource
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
    virtual std::int32_t Slot53();  // 298
};

struct SpellTypeEffect
{
    std::uint8_t unk00[0x40];  // 00
    SpellTypeSource* spell;    // 40
    std::uint8_t unk48[0x34];  // 48
    std::uint32_t flags;       // 7C
};
static_assert(offsetof(SpellTypeEffect, spell) == 0x40, "spell offset");
static_assert(offsetof(SpellTypeEffect, flags) == 0x7C, "flags offset");

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class VisitResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

class IsSpellTypeTargetFunctor
{
public:
    virtual VisitResult Visit(SpellTypeEffect* a_effect);

    std::int32_t spellType;  // 08
    bool found;              // 0C
};
static_assert(offsetof(IsSpellTypeTargetFunctor, spellType) == 0x08, "spellType offset");
static_assert(offsetof(IsSpellTypeTargetFunctor, found) == 0x0C, "found offset");
