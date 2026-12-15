// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem, MagicItem::GetCastingType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::Slot00, MagicItem::Slot01, MagicItem::Slot02, MagicItem::Slot03, MagicItem::Slot04, MagicItem::Slot05, MagicItem::Slot06, MagicItem::Slot07, MagicItem::Slot08, MagicItem::Slot09, MagicItem::Slot0A, MagicItem::Slot0B, MagicItem::Slot0C, MagicItem::Slot0D, MagicItem::Slot0E, MagicItem::Slot0F, MagicItem::Slot10, MagicItem::Slot11, MagicItem::Slot12, MagicItem::Slot13, MagicItem::Slot14, MagicItem::Slot15, MagicItem::Slot16, MagicItem::Slot17, MagicItem::Slot18, MagicItem::Slot19, MagicItem::Slot1A, MagicItem::Slot1B, MagicItem::Slot1C, MagicItem::Slot1D, MagicItem::Slot1E, MagicItem::Slot1F, MagicItem::Slot20, MagicItem::Slot21, MagicItem::Slot22, MagicItem::Slot23, MagicItem::Slot24, MagicItem::Slot25, MagicItem::Slot26, MagicItem::Slot27, MagicItem::Slot28, MagicItem::Slot29, MagicItem::Slot2A, MagicItem::Slot2B, MagicItem::Slot2C, MagicItem::Slot2D, MagicItem::Slot2E, MagicItem::Slot2F, MagicItem::Slot30, MagicItem::Slot31, MagicItem::Slot32, MagicItem::Slot33, MagicItem::Slot34, MagicItem::Slot35, MagicItem::Slot36, MagicItem::Slot37, MagicItem::Slot38, MagicItem::Slot39, MagicItem::Slot3A, MagicItem::Slot3B, MagicItem::Slot3C, MagicItem::Slot3D, MagicItem::Slot3E, MagicItem::Slot3F, MagicItem::Slot40, MagicItem::Slot41, MagicItem::Slot42, MagicItem::Slot43, MagicItem::Slot44, MagicItem::Slot45, MagicItem::Slot46, MagicItem::Slot47, MagicItem::Slot48, MagicItem::Slot49, MagicItem::Slot4A, MagicItem::Slot4B, MagicItem::Slot4C, MagicItem::Slot4D, MagicItem::Slot4E, MagicItem::Slot4F, MagicItem::Slot50, MagicItem::Slot51, MagicItem::Slot52, MagicItem::Slot53, MagicItem::Slot54: GUESS(low)
// CombatMagicCasterRestore, CombatMagicCasterRestore::NotifyStopCast, CombatMagicCasterRestore::inventoryItem, CombatMagicCasterRestore::magicItem, CombatMagicCasterRestore::concentrationCastTimeStamp, CombatMagicCasterRestore::unk24: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatInventoryItemMagic, CombatInventoryItemMagic::unk00, CombatInventoryItemMagic::unk3C: STANDIN GUESS(low)
// g_combatTimeNow, kUnsetTimeStamp, kConcentrationCastingType, CombatMagicCasterRestore::StopConcentrationCast: GUESS(low)
// CombatMagicCasterRestore::unk08: STANDIN GUESS(low)
#pragma once

#include <cstdint>

class CombatController;

class MagicItem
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
    virtual int GetCastingType() const;  // 55
};

class CombatInventoryItemMagic
{
public:
    std::uint8_t unk00[0x3C];
    float unk3C;  // 3C
};
static_assert(sizeof(CombatInventoryItemMagic) == 0x40, "CombatInventoryItemMagic size");

// guess: game time global read by NotifyStopCast
extern float g_combatTimeNow;

// guess: value of the timestamp while no concentration cast is recorded
constexpr float kUnsetTimeStamp = -3.4028234e+38f;

// guess: casting type checked before stopping the concentration cast
constexpr int kConcentrationCastingType = 2;

class CombatMagicCasterRestore
{
public:
    virtual void NotifyStopCast(CombatController* a_combatController);  // 0C

    // guess: callee that stops the concentration cast; the float argument is unknown
    void StopConcentrationCast(CombatController* a_combatController, float a_unk);

    std::uint8_t unk08[0x8];  // 08
    CombatInventoryItemMagic* inventoryItem;  // 10
    MagicItem* magicItem;  // 18
    float concentrationCastTimeStamp;  // 20
    float unk24;  // 24
};
