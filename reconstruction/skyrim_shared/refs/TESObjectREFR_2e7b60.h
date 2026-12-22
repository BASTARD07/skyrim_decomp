// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESBoundObject, TESObjectCONT, TESActorBase, TESNPC, TESContainer, TESActorBaseData, BaseFormComponent, ExtraDataList, InventoryChanges, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formType, TESForm::AddChange, TESObjectREFR::extraList, TESObjectREFR::GetContainer, kPersistent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::MakeInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::objectReference, TESObjectREFR::AddRefToInventory2e7b60, InventoryChanges::AddRefItem22b990, ExtraDataList::SetContainerHandle161750, CreateRefHandle17e640, g_invalidRefHandle219e55c, TESObjectREFR::handleRefCount, TESObjectREFR::GetHandle2e7b60, TESFlagBit2e7b60, kPersistentChange, kHandleRefCountMask, kContainer, kNPC, SlotNN, unk*: GUESS(low)
// TESObjectREFR size (0xA0): CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// A by-value bit test by bit index.
inline bool TESFlagBit2e7b60(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class TESObjectREFR;

struct ObjectRefHandle
{
    std::uint32_t value;
};

extern ObjectRefHandle g_invalidRefHandle219e55c;
void CreateRefHandle17e640(ObjectRefHandle& out, TESObjectREFR* ref);

class InventoryChanges
{
public:
    void AddRefItem22b990(TESObjectREFR* ref, std::int32_t count, bool arg3, bool arg4);
};

class ExtraDataList
{
public:
    void SetContainerHandle161750(const ObjectRefHandle& handle);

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
    kNPC = 0x2B
};

enum : std::uint32_t
{
    kHandleRefCountMask = 0x3FF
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
    virtual bool AddChange(std::uint32_t changeFlags);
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

    enum : std::uint32_t
    {
        kPersistent = 10,
        kPersistentChange = 1u << 10
    };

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

    void AddRefToInventory2e7b60(TESObjectREFR* ref, std::int32_t count, bool arg3, bool arg4);
    InventoryChanges* MakeInventoryChanges();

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

    ObjectRefHandle GetHandle2e7b60()
    {
        ObjectRefHandle handle;
        if ((handleRefCount & kHandleRefCountMask) == 0) {
            handle = g_invalidRefHandle219e55c;
        } else {
            CreateRefHandle17e640(handle, this);
        }
        return handle;
    }

    // 20
    std::uint64_t unk20;
    // 28
    std::uint32_t handleRefCount;
    // 2C
    std::uint8_t unk2C[0x14];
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
