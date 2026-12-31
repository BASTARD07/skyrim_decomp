// Source exposure: mixed (the pinned image listing; the image's run-time type information; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the merged headers included or named below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_d_o2.cpp:597
// Adapted bodies: RefrInteraction::LoadGame, LoadActorHandle, LoadRefHandle and InteractionCreatorTable::Find from the sibling file above (CC0-1.0); InteractionFactoryManager and its constructor after CreatorMap_a46f0 in the merged skyrim_shared/refs/AutoRegisterCreator_a46f0.h; HandleManager18ff80 after the merged bsscript/Actor_6ad970.h; the test for the null handle after GetRefHandle in the merged bsmain/TES_1a7660.cpp
// RefrInteraction, SyncQueueObj, BGSLoadGameBuffer, TESForm, TESObjectREFR, Actor, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// synced, sourceFiles, formFlags, formID, inGameFormFlags, formType, BaseExtraList, _extraData, data, presence, PresenceBitfield, _lock, GetVersion, LoadDataEndian, extraList, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// handle10, handle14: GUESS(low); as in the merged RefrInteraction_73cb60.h
// LoadGame, LoadGameImpl, INTERACT_METHOD, BSTFactoryManager::GetCreator, BSTFactoryManager::Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); GetCreator and Find are members of that template class there
// ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged BGSLoadGameBuffer.h
// SetInteractionData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// kMountMethod, g_invalidHandle219e55c, LookupByID, CreateRefHandle17e4b0, CreateRefHandle17e640, SizeOf32, HandleManager18ff80, value_type, sentinel, table: GUESS(low); as in merged headers that name the same addresses
// InteractionCreator, InteractionCreatorStorage, InteractionCreatorTable, InteractionFactoryManager, GetSingleton, EntryType, pSentinel, entries, pTable, kEntryCount, InteractionFactoryManager::Create, LoadActorHandle, LoadRefHandle, a_buffer, a_method, a_key, a_elementSize, a_formID, a_out, SetHandles, a_reference, a_actor, a_ref, a_handle, a_interaction, method, interaction, loaded, creator, created, actorHandle, targetHandle, actorPtr, hash, entry, isSynced, kMemContextInteraction, kFirstVersionWithSync, the unk members: GUESS(low)
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTScatterTable.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bssystem/AutoRegisterFactory.h"
#include "declarations/BSTEventSink.h"
#include "declarations/BaseFormComponent.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BSExtraData;
class TESObjectREFR;

// The part of a saved game that is being read. Partial view.
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();             // 00
    virtual std::uint8_t GetVersion() const;  // 01

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
    bool ReadFormID(std::uint32_t& a_formID);                                              // callee at 0x637ab0
};

// Something that waits in the queue of synchronised actions.
class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    virtual ~SyncQueueObj();  // 00
    virtual void Unk_01();    // 01

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(SyncQueueObj) == 0x10, "SyncQueueObj size");

// What an actor does together with a reference, such as riding it. The handles have the neutral names of the merged RefrInteraction_73cb60.h:
// the community names say the opposite of what the image does. Partial view: the slots after the one used are left out.
class RefrInteraction : public SyncQueueObj
{
public:
    // The way the actor interacts with the reference.
    enum INTERACT_METHOD
    {
        kMountMethod = 0
    };

    static void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x78d190

    // Notes who interacts and with what.
    void SetHandles(const BSPointerHandle<Actor>& a_actor, const BSPointerHandle<TESObjectREFR>& a_reference)
    {
        handle14 = a_actor;
        handle10 = a_reference;
    }

    virtual void Unk_02();                                 // 02
    virtual void Unk_03();                                 // 03
    virtual void Unk_04();                                 // 04
    virtual void Unk_05();                                 // 05
    virtual void Unk_06();                                 // 06
    virtual void Unk_07();                                 // 07
    virtual void Unk_08();                                 // 08
    virtual void Unk_09();                                 // 09
    virtual void Unk_0A();                                 // 0A
    virtual bool LoadGameImpl(BGSLoadGameBuffer* a_buffer);  // 0B

    BSPointerHandle<TESObjectREFR> handle10;  // 10, the reference
    BSPointerHandle<Actor>         handle14;  // 14, the actor
    bool                           synced;    // 18
};
static_assert(offsetof(RefrInteraction, handle14) == 0x14, "RefrInteraction::handle14 offset");
static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction size");

// Something the game data or a saved game describes. Partial view: the slots after the first are left out.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

// What a reference has beyond its fixed members.
class ExtraDataList
{
public:
    void SetInteractionData(const BSTSmartPointer<RefrInteraction>& a_interaction);  // callee at 0x1739a0

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    std::uint64_t unk40[6];   // 40
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
};

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

TESForm* LookupByID(std::uint32_t a_formID);                                           // callee at 0x1e5860
void     CreateRefHandle17e4b0(BSPointerHandle<Actor>& a_out, Actor* a_actor);             // callee at 0x17e4b0
void     CreateRefHandle17e640(BSPointerHandle<TESObjectREFR>& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640, on main RefHandleCreator<TESObjectREFR>::Create

typedef IBSTCreator<RefrInteraction> InteractionCreator;

// A table of interaction creators by method, with room for the entries in the object.
class InteractionCreatorStorage :
    public BSTScatterTableKernel<BSTScatterTableTraits<RefrInteraction::INTERACT_METHOD, InteractionCreator*, BSTScatterTableDefaultKVStorage,
        BSTScatterTableDefaultHashPolicy<RefrInteraction::INTERACT_METHOD>, BSTScatterTableHeapAllocator<InteractionCreator>, 8>>
{
public:
    static constexpr std::uint32_t kEntryCount = 8;

    // Starts empty.
    InteractionCreatorStorage()
    {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
        pSentinel = reinterpret_cast<EntryType*>(&sentinel);  // the marker is not an entry
        pTable = nullptr;
    }

    ~InteractionCreatorStorage();  // declared only

    // Marks the end of a chain; only its address is used.
    static std::uint32_t sentinel;  // data at 0x20b7150

    EntryType*   pSentinel;                                 // 10
    std::uint8_t entries[kEntryCount * sizeof(EntryType)];  // 18, storage the entries are constructed in
    EntryType*   pTable;                                    // D8
};

// The table with its search.
class InteractionCreatorTable : public InteractionCreatorStorage
{
public:
    // The creator stored under a key, or null.
    InteractionCreator* Find(const RefrInteraction::INTERACT_METHOD& a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        if (pTable) {
            EntryType* entry = &pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        return entry->Value;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return nullptr;
    }
};
static_assert(sizeof(InteractionCreatorTable) == 0xE0, "InteractionCreatorTable size");

// Knows how to make each kind of interaction.
class InteractionFactoryManager
{
public:
    // Starts with an empty table.
    InteractionFactoryManager() :
        table()
    {
    }

    // The one manager, built on first use.
    static InteractionFactoryManager& GetSingleton()
    {
        static InteractionFactoryManager instance;
        return instance;
    }

    // The creator registered for a method, or null.
    InteractionCreator* GetCreator(const RefrInteraction::INTERACT_METHOD& a_method) const { return table.Find(a_method); }

    // Makes a new interaction of the given kind, or none when nothing is registered for it.
    static BSTSmartPointer<RefrInteraction> Create(const RefrInteraction::INTERACT_METHOD& a_method)
    {
        RefrInteraction*          created = nullptr;
        InteractionCreator* const creator = GetSingleton().GetCreator(a_method);
        if (creator) {
            created = creator->Create();
        }
        return BSTSmartPointer<RefrInteraction>(created);
    }

    std::uint64_t           unk00;  // 00
    InteractionCreatorTable table;  // 08
};
static_assert(sizeof(InteractionFactoryManager) == 0xE8, "InteractionFactoryManager size");

// Looks actors up through 0x18ff80, a third copy of the lookup.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};
