// Source exposure: mixed (community declarations, the pinned image listing, CrashLogger PDB names and sibling sources through the handle lookup; through the form header, the executable's run-time type information, sibling sources and a sibling symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, Projectile::shooter, Projectile::spell, Projectile::castingSource, MagicSystem::CastingSource, TESObjectREFR::GetMagicCaster, TESObjectREFR::GetFireNode, MagicCaster, MagicCaster::GetMagicNode, MagicItem, NiNode, a_source: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 5C and 8B of RE/T/TESObjectREFR.h, slot 0E of RE/M/MagicCaster.h, and the members at 0x128, 0x160 and 0x168 (RE/P/Projectile.h puts its runtime data 8 bytes later after 1.6.629)
// TESObjectREFR::Slot3B to TESObjectREFR::Slot5B, TESObjectREFR::Slot5D to TESObjectREFR::Slot8A, TESObjectREFR::Slot8C to TESObjectREFR::SlotA1, Projectile::SlotA2 to Projectile::SlotAD, MagicCaster::Slot00 to MagicCaster::Slot0D, Projectile::unk30, Projectile::unk12C: STANDIN GUESS(low)
// TESForm: from skyrim_shared/forms/TESForm_2e1810.h, labelled there; it ends at slot 3A
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last slot of the reference is A1
// RefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// Projectile::GetFireNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::Function7fe200, Projectile::Function7ec8e0, Projectile::SlotAE: GUESS(low)
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
// Projectile, Projectile::GetDeathForce: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm_2e1810.h"
#include "BSPointerHandleLookup.h"
#include "MagicCaster_64c530.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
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
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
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
    virtual NiNode* GetFireNode();  // 8B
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

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Projectile : public TESObjectREFR
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual bool SlotAE();  // AE

    static float GetDeathForce(float value, bool useAlternate);  // compared: 0x41fc60
    NiNode* GetFireNode() override;  // 8B
    MagicCaster* Function7fe200() const;  // compared callee: 0x7fe200
    void Function7ec8e0();  // compared: 0x7ec8e0

    std::uint8_t               unk30[0xF8];    // 30
    ObjectRefHandle            shooter;        // 128
    std::uint8_t               unk12C[0x34];   // 12C
    MagicItem*                 spell;          // 160
    MagicSystem::CastingSource castingSource;  // 168
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
static_assert(offsetof(Projectile, spell) == 0x160, "Projectile::spell offset");
static_assert(offsetof(Projectile, castingSource) == 0x168, "Projectile::castingSource offset");
