// Source exposure: mixed (the executable's run-time type information; the pinned image listing; public Fallout 4 sibling bodies and names; community declarations; CrashLogger PDB names; symbol-file names through the included headers; merged units of this project).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: QuestTargetArray::~QuestTargetArray, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140eabfe0.cpp:252, and QuestTargetArray::operator new, from src/f4global/f4g_140ea4240.cpp:131 (CC0-1.0); QuestTargetArray::MakeRoom, Add and ConstructItems, from the merged bscore/BSTArray_3c39c0.h; InstancedObjectiveSet::GetKey, from the merged skyrim_shared/quest/TESQuest_3d17c0.h; InstancedObjectiveTable::ClearImpl and NoOpFunctor, from the merged bscore/KeyTable_14fa20.h and bscore/BSTHashMap_3dad50.h; the constructor of the table and RoundUpCount, from the merged bscore/BSTHashMap_7c7eb0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea4240.cpp:566
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140eabfe0.cpp:252
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_4_f4_mbsscraparray-bstarrayheap-bstarray.cpp:448 (the counterpart of the compared function; read after the body matched, only its name was taken)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403b3600.cpp:370 resembles InstancedObjectiveTable::ClearImpl (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_e_f4_mbstarrayheap.cpp:238 resembles InstancedObjectiveTable::ClearImpl (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14250e3a0.cpp:88 resembles QuestTargetArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:385 resembles the constructor of InstancedObjectiveTable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// PlayerCharacter, PlayerCharacter::PlayerFlags, questTargetsLock, objectives, questTargets, playerFlags, travelUseDoor, fastTraveling, overAutoAimTarget, showQuestItems, unk0_4, hasQueuedEquipAnim, escaping, forceQuestTargetRepath: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the offsets come from the listing
// TESQuest, ownerQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSQuestObjective, BGSInstancedQuestObjective, Objective, instanceID, InstanceState: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/forms/BGSInstancedQuestObjective_391b90.h, whose objective has no quest member
// TESQuestTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::RefreshQuestTargets, QuestTargetArray, QuestTargetArray::operator new: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESQuest::Function3d17c0, TESQuest::Function3d1900, a_flag: GUESS(low); as in the merged skyrim_shared/quest/TESQuest_3d17c0.h, which cannot be included beside this array header
// InstancedObjectiveEntry, InstancedObjectiveTraits, InstancedObjectiveTable, InstancedObjectiveSet, QuestTargetMap, AlwaysMatchFunctor, GetKey, RoundUpCount, NoOpFunctor, ClearImpl, Clear, Insert, SetAt, GetAt, RemoveAt, MakeRoom, Add, ConstructItems: GUESS(low); most of them follow the members of the merged headers named above
// KeyType, ValueType, EntryType, HashPolicy, StorageType, Key, pNext, GetKey of an entry, Assign, HashKey: GUESS(low); the names bscore/BSTScatterTable.h asks for
// kSentinel, table, unk00, unk3F0, unk5D8, a_next, a_key, a_count, a_functor, a_objective, a_objectives, a_quest, a_targets, a_target, a_size, a_start, a_crc, size, bitsLeft, entry, left, mayReplace, functor, index, item, target: GUESS(low)
// Actor, BGSStoryManagerTreeForm, Character, TESFullName: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, fullName, lastVisitorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0E8: GUESS(low)
// ActorState, ActorValueOwner, BSFixedString, BSTEventSink, BaseFormComponent, IPostAnimationChannelUpdateFunctor, MagicTarget, TESForm, TESObjectREFR: from the included headers, labelled there
// ConditionalSetAt, Deallocate, InitialReserve, SizeOf64: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTHashMap_3d90a0.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"

#include <cstddef>
#include <cstdint>

class BSTransformDeltaEvent;
class TESQuest;
class TESQuestTarget;
class bhkCharacterMoveFinishEvent;

// Partial view: only the quest is used.
class BGSQuestObjective
{
public:
    std::uint64_t unk00;       // 00
    TESQuest*     ownerQuest;  // 08
};
static_assert(offsetof(BGSQuestObjective, ownerQuest) == 0x08, "BGSQuestObjective::ownerQuest offset");

// An objective of one run of its quest.
class BGSInstancedQuestObjective
{
public:
    BGSQuestObjective* Objective;      // 00
    std::uint32_t      instanceID;     // 08
    std::int32_t       InstanceState;  // 0C
};
static_assert(sizeof(BGSInstancedQuestObjective) == 0x10, "BGSInstancedQuestObjective size");

// One place of the set; it is free while pNext is null. The key is the whole entry, so it stands for the value too.
struct InstancedObjectiveEntry
{
    InstancedObjectiveEntry(InstancedObjectiveEntry* a_next, const std::uint64_t& a_key, const std::uint64_t&) : Key(a_key), pNext(a_next) {}

    // The key this place holds.
    const std::uint64_t& GetKey() const { return Key; }

    // Replaces the key by an equal one.
    void Assign(const std::uint64_t& a_key) { Key = a_key; }

    std::uint64_t            Key;    // 00
    InstancedObjectiveEntry* pNext;  // 08
};

struct InstancedObjectiveTraits
{
    typedef std::uint64_t                      KeyType;
    typedef std::uint64_t                      ValueType;
    typedef InstancedObjectiveEntry            EntryType;
    typedef ScatterTableCRCHash<KeyType>       HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The table of the set.
class InstancedObjectiveTable : public BSTScatterTable<InstancedObjectiveTraits>
{
public:
    // Makes an empty table with room for at least a_count keys.
    explicit InstancedObjectiveTable(std::uint32_t a_count)
    {
        const std::uint32_t size = RoundUpCount(a_count);
        uiSize = size;
        uiFree = size;
        uiLastFree = size;
        pSentinel = &kSentinel;
        kStorage.pTable = kStorage.Allocate(size);
        if (kStorage.pTable) {
            EntryType*    entry = kStorage.pTable;
            std::uint32_t left = uiSize;
            while (left--) {
                entry->pNext = nullptr;
                ++entry;
            }
        }
    }
    ~InstancedObjectiveTable();  // declared only

    // Takes all keys out; the storage stays.
    void Clear() { ClearImpl(NoOpFunctor); }

    // Stores a key.
    void SetAt(const std::uint64_t& a_key)
    {
        ReplaceValueFunctor mayReplace;
        ConditionalSetAt(a_key, a_key, mayReplace);  // callee at 0x14f8c0; guess: this form of the insert, the merged IngredientItem_14f130.h calls it SetAtImpl
    }

private:
    // Is shown each key that is taken out, and does nothing with it.
    static void NoOpFunctor(const std::uint64_t&, const std::uint64_t&) {}  // callee at 0x14fd80

    // Shows each key to the functor and frees its place.
    template <class F>
    void ClearImpl(F& a_functor)
    {
        EntryType* entry = kStorage.pTable;
        if (entry) {
            std::uint32_t left = uiSize;
            while (left--) {
                if (entry->pNext) {
                    a_functor(entry->Key, entry->Key);
                    entry->pNext = nullptr;
                }
                ++entry;
            }
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;
        uiLastFree = uiSize;
    }

    // The smallest power of two that is not below the count, at most the highest bit.
    static std::uint32_t RoundUpCount(std::uint32_t a_count)
    {
        std::uint32_t size = 1;
        std::uint32_t bitsLeft = 31;
        while (size < a_count) {
            if (bitsLeft-- == 0) {
                break;
            }
            size *= 2;
        }
        return size;
    }

    // The end of every chain; only its address is used.
    static EntryType kSentinel;
};

// A set of instanced objectives, each packed into one word.
class InstancedObjectiveSet
{
public:
    // Makes an empty set with room for at least a_count objectives.
    explicit InstancedObjectiveSet(std::uint32_t a_count) : table(a_count) {}

    // Takes all objectives out.
    void Clear() { table.Clear(); }

    // Adds an objective.
    void Insert(const BGSInstancedQuestObjective& a_objective) { table.SetAt(GetKey(a_objective)); }

    // Packs an objective and its instance into one word.
    static std::uint64_t GetKey(const BGSInstancedQuestObjective& a_objective)
    {
        return static_cast<std::uint64_t>(a_objective.instanceID) << 32 | reinterpret_cast<std::uint64_t>(a_objective.Objective);
    }

private:
    std::uint64_t           unk00;  // 00
    InstancedObjectiveTable table;  // 08
};
static_assert(sizeof(InstancedObjectiveSet) == 0x30, "InstancedObjectiveSet size");

// The targets of one quest that the compass shows.
class QuestTargetArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Copies the targets of a scratch array.
    explicit QuestTargetArray(const BSScrapArray<TESQuestTarget*>& a_targets)
    {
        MakeRoom(a_targets.QSize());
        for (TESQuestTarget* const& target : a_targets) {
            Add(target);
        }
    }

    // Gives the storage back.
    ~QuestTargetArray()
    {
        if (QBuffer()) {
            Deallocate();
            _size = 0;
        }
    }

    // The object comes from the game heap; the general operator delete at 0x15a743c gives it back.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

private:
    // Gives the new array its first room.
    void MakeRoom(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        InitialReserve(functor, a_count, sizeof(TESQuestTarget*));
    }

    // Makes copies of a target in a run of empty places.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, TESQuestTarget* const& a_target)
    {
        TESQuestTarget** item = static_cast<TESQuestTarget**>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            *item = a_target;
            ++item;
        }
    }

    // Appends a target; nothing happens when there is no room.
    void Add(TESQuestTarget* const& a_target)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(TESQuestTarget*));
        if (index != kNotFound) {
            ConstructItems(index, 1, a_target);
        }
    }
};
static_assert(sizeof(QuestTargetArray) == 0x18, "QuestTargetArray size");

// Hashes the address of a quest.
inline void HashKey(std::uint32_t& a_crc, TESQuest* const& a_quest)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<std::uint64_t>(a_quest));
}

// Lets every entry with the right key be removed.
struct AlwaysMatchFunctor
{
    bool operator()(QuestTargetArray* const&) const { return true; }
};

// The targets of every quest that has some.
class QuestTargetMap
{
public:
    // Copies out the targets of a quest; tells whether it has any.
    bool GetAt(TESQuest* const& a_quest, QuestTargetArray*& a_targets) const { return table.GetValue(a_quest, a_targets); }

    // Stores the targets of a quest.
    void SetAt(TESQuest* const& a_quest, QuestTargetArray* const& a_targets) { table.SetAt(a_quest, a_targets); }  // callee at 0x766310

    // Takes a quest out of the map; tells whether it was there.
    bool RemoveAt(TESQuest* const& a_quest) { return table.ConditionalRemoveAt(table.HashOf(a_quest), a_quest, AlwaysMatchFunctor()); }

private:
    std::uint64_t                                 unk00;  // 00
    PointerMapTable<TESQuest*, QuestTargetArray*> table;  // 08
};
static_assert(sizeof(QuestTargetMap) == 0x30, "QuestTargetMap size");

// The parts of a quest, and the quest. Partial views.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The base of the forms in the story manager's tree. Partial view: its own slots are left out.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint32_t lastVisitorID;  // 20
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class TESQuest :
    public BGSStoryManagerTreeForm,  // 000
    public TESFullName               // 028
{
public:
    // Brings an array of targets up to date with the objectives of a set.
    void Function3d17c0(QuestTargetArray* a_targets, const InstancedObjectiveSet* a_objectives, bool a_flag);      // callee at 0x3d17c0
    void Function3d1900(BSScrapArray<TESQuestTarget*>* a_targets, const InstancedObjectiveSet* a_objectives, bool a_flag);  // callee at 0x3d1900
};

// A person or a creature. Partial view: the members of its own are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

// A person. Partial view.
class Character : public Actor
{
};

// Partial view of the player.
class PlayerCharacter : public Character
{
public:
    struct PlayerFlags
    {
        bool travelUseDoor : 1;           // 0:0
        bool fastTraveling : 1;           // 0:1
        bool overAutoAimTarget : 1;       // 0:2
        bool showQuestItems : 1;          // 0:3
        bool unk0_4 : 1;                  // 0:4
        bool hasQueuedEquipAnim : 1;      // 0:5
        bool escaping : 1;                // 0:6
        bool forceQuestTargetRepath : 1;  // 0:7
    };

    void RefreshQuestTargets();  // compared: 0x74afa0

    std::uint64_t                        unk0E8[0x60];      // 0E8
    BSSpinLock                           questTargetsLock;  // 3E8
    std::uint8_t                         unk3F0[0x1A0];     // 3F0
    BSTArray<BGSInstancedQuestObjective> objectives;        // 590
    QuestTargetMap                       questTargets;      // 5A8
    std::uint8_t                         unk5D8[0x610];     // 5D8
    PlayerFlags                          playerFlags;       // BE8
};
static_assert(offsetof(PlayerCharacter, questTargetsLock) == 0x3E8, "PlayerCharacter::questTargetsLock offset");
static_assert(offsetof(PlayerCharacter, objectives) == 0x590, "PlayerCharacter::objectives offset");
static_assert(offsetof(PlayerCharacter, questTargets) == 0x5A8, "PlayerCharacter::questTargets offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");
