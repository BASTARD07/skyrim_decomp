// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESBoundObject, TESObjectLIGH, ExtraDataList, NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formType, TESObjectREFR::extraList, TESObjectREFR::Get3D2, kDeleted, kDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetMagicLightData, ExtraDataList::GetLight: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::objectReference, TESObjectLIGH::GenDynamic, TESObjectREFR::RefreshLight2e7860, ExtraDataList::GetLightPair16cfd0, LightPair2e7860, LightHolder2e7860, g_player3230778, TESFlagBit2e7860, kLight, SlotNN, unk*: GUESS(low)
// TESObjectREFR size (0xA0): CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// A by-value bit test by bit index.
inline bool TESFlagBit2e7860(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class NiAVObject
{
public:
    virtual ~NiAVObject();
};

class NiNode : public NiAVObject
{
};

struct LightHolder2e7860
{
    // 00
    void* light;
};

struct LightPair2e7860
{
    // 00
    void* first;
    // 08
    void* second;
};

class ExtraDataList
{
public:
    LightHolder2e7860* GetMagicLightData();
    LightHolder2e7860* GetLight();
    LightPair2e7860* GetLightPair16cfd0();

    // 00
    std::uint8_t unk00[0x18];
};

class TESForm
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

    // 08
    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[0x5];

    enum : std::uint32_t
    {
        kDeleted = 5,
        kDisabled = 11
    };
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectREFR : public TESForm
{
public:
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
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;

    void RefreshLight2e7860(bool magicLight);

    // 20
    std::uint8_t unk20[0x20];
    // 40
    TESBoundObject* objectReference;
    // 48
    std::uint8_t unk48[0x28];
    // 70
    ExtraDataList extraList;
    // 88
    std::uint8_t unk88[0x18];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum : std::uint8_t
{
    kLight = 0x1F
};

class TESObjectLIGH : public TESBoundObject
{
public:
    void* GenDynamic(TESObjectREFR* ref, NiNode* node, bool forceDynamic, bool useLightRadius, bool affectRequesterOnly);
};

extern TESObjectREFR* g_player3230778;
