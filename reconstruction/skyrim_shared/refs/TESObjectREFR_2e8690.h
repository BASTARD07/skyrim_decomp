// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; Fallout 4 PDB symbols; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESBoundObject, TESObjectCONT, TESActorBase, TESNPC, TESContainer, TESActorBaseData, BaseFormComponent, ExtraDataList, InventoryChanges, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formType, TESObjectREFR::extraList, TESObjectREFR::GetContainer, formFlags, formID, inGameFormFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetWeightInContainer, ExtraDataList::GetInventoryChanges, InventoryChanges::GetInventoryWeight, TESContainer::GetItemWeight, Actor::GetTotalCarryWeight: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWeightInContainer: SYMBOLS(fo4-pdb)
// TESObjectREFR::objectReference, g_player3230778, kContainer, kNPC, kActorCharacter, SlotNN, unk*: GUESS(low)
// TESObjectREFR size (0xA0): CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class InventoryChanges
{
public:
    float GetInventoryWeight();
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();

    // 00
    std::uint8_t unk00[0x18];
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESContainer : public BaseFormComponent
{
public:
    float GetItemWeight();

    // 08
    std::uint8_t unk08[0x10];
};

class TESActorBaseData : public BaseFormComponent
{
public:
    // 08
    std::uint8_t unk08[0x50];
};

enum : std::uint8_t
{
    kContainer = 0x1C,
    kNPC = 0x2B,
    kActorCharacter = 0x3E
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
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    // 20
    std::uint8_t unk20[0x10];
};

class TESObjectCONT : public TESBoundObject, public TESContainer
{
};

class TESActorBase : public TESBoundObject, public TESActorBaseData, public TESContainer
{
};

class TESNPC : public TESActorBase
{
};

class TESObjectREFR : public TESForm
{
public:

    float GetWeightInContainer();

    TESContainer* GetContainer() const
    {
        TESContainer* container = nullptr;
        if (TESBoundObject* object = objectReference) {
            switch (object->formType) {
            case kContainer:
                container = static_cast<TESObjectCONT*>(object);
                break;
            case kNPC:
                container = static_cast<TESNPC*>(object);
                break;
            }
        }
        return container;
    }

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

class Actor : public TESObjectREFR
{
public:
    float GetTotalCarryWeight();
};

extern TESObjectREFR* g_player3230778;
