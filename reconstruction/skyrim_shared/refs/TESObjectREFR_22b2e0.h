// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources and sibling symbol-file names, through AutoMemContext.h; the public Fallout 4 sibling decompilation, named by the origin check only; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; the constructor of InventoryChanges follows the merged unit for 0x22b760.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, MemoryManager: from bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
// MakeInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24); a function of the reference there, spelled as a free function here because it tests the reference itself
// TESObjectREFR, TESObjectREFR::extraList, TESObjectREFR::formType, Actor, ExtraDataList, InventoryChanges, BSSimpleList, TESContainer, InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, declared again because the merged headers give the two classes and the list in units that cannot stand together
// TESObjectREFR::GetContainer, InventoryChanges::InventoryChanges, InventoryChanges::unk19, InventoryChanges::unk1C, a_changes, InventoryChanges::owner, entryList, totalWeight, armorWeight, changed, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList, data, presence, _extraData, _lock, BSReadWriteLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/actors/Actor_285a30.h
// BaseExtraList::unk10, writerThread, lockCount: GUESS(low); as in that header
// ExtraDataList::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::AddInventoryChanges: GUESS(low); the callee at 0x161520, which the merged leaves/ExtraDataListMore_02.h calls Op_161520
// kInventoryContext, kFormTypeActor, kUnknownWeight, InvalidateWeight, AsActor, a_owner, a_reference, unk200: GUESS(low); as in the merged InventoryChanges_22b760.h where it has them
// EnsureInventoryChanges, a_list: GUESS(low)
// unk00, unk1A, unk1B, unk90: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class InventoryChanges;
class InventoryEntryData;
class TESContainer;

// guess: the memory context that inventory data is counted under.
constexpr std::uint32_t kInventoryContext = 0x62;
constexpr std::uint8_t  kFormTypeActor = 0x3E;
constexpr float         kUnknownWeight = -1.0f;

template <class T>
struct BSSimpleList
{
    BSSimpleList() : item(), next(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class BSReadWriteLock
{
public:
    std::uint32_t writerThread;  // 00
    std::uint32_t lockCount;     // 04
};

// The extra records of a reference, and a bit for each kind that is there.
struct BaseExtraList
{
    void* data;      // 00
    void* presence;  // 08
    void* unk10;     // 10
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges() const;                    // callee at 0x164c20
    void              AddInventoryChanges(InventoryChanges* a_changes);  // callee at 0x161520

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR
{
public:
    TESContainer* GetContainer() const;  // callee at 0x2e8660

    std::uint8_t  unk00[0x1A];  // 00
    std::uint8_t  formType;     // 1A
    std::uint8_t  unk1B[0x55];  // 1B
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk90[0x170];  // 090
    float        unk200;        // 200
};
static_assert(offsetof(Actor, unk200) == 0x200, "Actor::unk200 offset");

class InventoryChanges
{
public:
    // Gives a_owner an empty, unchanged inventory whose weight is not worked out yet (the same steps as at 0x22b760).
    explicit InventoryChanges(TESObjectREFR* a_owner)
    {
        AutoMemContext context(kInventoryContext);
        owner = a_owner;
        entryList = new BSSimpleList<InventoryEntryData*>;
        InvalidateWeight();
        changed = false;
        unk19 = 0;
    }

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    // The reference as an actor, or null when it is something else.
    static Actor* AsActor(TESObjectREFR* a_reference)
    {
        return a_reference->formType == kFormTypeActor ? static_cast<Actor*>(a_reference) : nullptr;
    }

    // Marks the total weight as not worked out, here and on an owner that is an actor; the last total moves to armorWeight.
    void InvalidateWeight()
    {
        armorWeight = totalWeight;
        totalWeight = kUnknownWeight;
        if (owner) {
            Actor* actor = AsActor(owner);
            if (actor) {
                actor->unk200 = kUnknownWeight;
            }
        }
    }

    BSSimpleList<InventoryEntryData*>* entryList;    // 00
    TESObjectREFR*                     owner;        // 08
    float                              totalWeight;  // 10
    float                              armorWeight;  // 14
    bool                               changed;      // 18
    std::uint8_t                       unk19;        // 19
    std::uint16_t                      unk1A;        // 1A
    std::uint32_t                      unk1C;        // 1C
};
static_assert(sizeof(InventoryChanges) == 0x20, "InventoryChanges size");

InventoryChanges* MakeInventoryChanges(TESObjectREFR* a_reference);  // compared: 0x22b2e0
