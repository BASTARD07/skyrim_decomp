// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESForm, TESObjectREFR, BGSDefaultObjectManager: EXE_RTTI
// Actor::currentProcess, ActorProcess, ActorProcess::cachedValueData: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/ActorProcess.h
// BGSDefaultObjectManager::objects, BGSDefaultObjectManager::objectInit, BGSKeyword, TESForm::formType, TESObjectREFR::HasKeywordHelper: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the object table offset follows the listing, not the community header
// Actor::Function6acb10, BGSDefaultObjectManager::kKeywordUndead, BGSDefaultObjectManager::kKeywordNPC, BGSDefaultObjectManager::kTotalObjects, Actor::HasUndeadKeyword, Function1c8530, CachedValues, CachedValues::cachedFlags, CachedValues::dirtyFlags, TESForm::Slot01 to Slot47, TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, Actor::unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;

class TESForm
{
public:
    virtual ~TESForm();  // 00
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

    // 08
    std::uint8_t unk08[0x12];
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[5];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48

    // 20
    std::uint8_t unk20[0x78];
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

// The per actor cache the process keeps; only the two flag words the function touches are named.
struct CachedValues
{
    // 00
    std::uint8_t unk00[0x28];
    // 28
    std::uint32_t cachedFlags;
    // 2C
    std::uint32_t dirtyFlags;
};
static_assert(offsetof(CachedValues, dirtyFlags) == 0x2C, "CachedValues::dirtyFlags offset");

struct ActorProcess
{
    // 00
    std::uint8_t unk00[0x50];
    // 50
    CachedValues* cachedValueData;
};

class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kKeywordUndead = 156;
    static constexpr std::uint32_t kKeywordNPC = 157;
    static constexpr std::uint32_t kTotalObjects = 0x174;

    // 20
    TESForm* objects[kTotalObjects];
    // BC0
    bool objectInit[kTotalObjects];
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

// Returns the singleton default object manager.
BGSDefaultObjectManager* Function1c8530();

class Actor : public TESObjectREFR
{
public:
    // Updates the cached undead flag of the process from the keyword test, marks the cache dirty and returns the test result.
    bool Function6acb10();  // compared: 0x6acb10

    // Tells whether the undead keyword is loaded and this actor holds it.
    bool HasUndeadKeyword()
    {
        BGSDefaultObjectManager* manager = Function1c8530();
        if (manager->objectInit[BGSDefaultObjectManager::kKeywordUndead]) {
            TESForm* keyword = manager->objects[BGSDefaultObjectManager::kKeywordUndead];
            if (keyword && keyword->formType == 4 && HasKeywordHelper(reinterpret_cast<const BGSKeyword*>(keyword))) {
                return true;
            }
        }
        return false;
    }

    // 98
    std::uint8_t unk98[0x60];
    // F8
    ActorProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
