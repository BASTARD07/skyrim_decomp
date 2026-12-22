// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BGSKeyword, TESWorldSpace, ExtraDataList, PlayerCharacter, BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::HasKeywordHelper, TESObjectREFR::extraList, BGSDefaultObjectManager::GetSingleton, ::objects, ::objectInit, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name carries an address suffix, left out here
// TESObjectREFR::Function67f090, TESObjectREFR::Function6abb90, TESObjectREFR::GetExtraList, ExtraDataList::Function1722a0, TESWorldSpace::Function310520, Query67f090, ResolveHandle67f090, g_player3230778, kKeyword155, LookupDefault, SlotNN, unk*, ObjectRefHandlePtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSKeyword : public TESForm
{
};

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The reference a handle names, or null.
inline TESObjectREFR* ResolveHandle67f090(const ObjectRefHandle& a_handle)
{
    ObjectRefHandlePtr ref(a_handle);
    return ref.get();
}

class ExtraDataList
{
public:
    ObjectRefHandle Function1722a0() const;

    // 00
    std::uint8_t unk00[0x18];
};

class BGSDefaultObjectManager
{
public:
    enum : std::uint32_t
    {
        kKeyword155 = 155,
        kTotal = 0x174
    };

    static BGSDefaultObjectManager* GetSingleton();

    template <class T>
    T* LookupDefault(std::uint32_t a_index) const
    {
        return objectInit[a_index] ? static_cast<T*>(objects[a_index]) : nullptr;
    }

    // 000
    std::uint8_t unk00[0x20];
    // 020
    TESForm* objects[kTotal];
    // BC0
    bool objectInit[kTotal];
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "objectInit offset");

struct Query67f090;

class TESWorldSpace
{
public:
    void Function310520(const Query67f090* a_query, TESObjectREFR** a_first, TESObjectREFR** a_second);
};

class PlayerCharacter;
extern PlayerCharacter* g_player3230778;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;

    TESWorldSpace* GetWorldSpace() const;
    bool Function6abb90(PlayerCharacter* a_player);

    ExtraDataList* GetExtraList() { return &extraList; }

    void Function67f090(const Query67f090* a_query, TESObjectREFR** a_first, TESObjectREFR** a_second);

    // 30
    std::uint8_t unk30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
