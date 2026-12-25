// Source exposure: mixed (sibling sources; sibling symbol map; community headers; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the sibling body cited below; layouts and calls follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd5f20.cpp:45 resembles BSTSmallArrayHeapAllocator::BSTSmallArrayHeapAllocator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404efb60.cpp:93 resembles BSTSmallArray::~BSTSmallArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140843de0.cpp:252 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmallArrayHeapAllocator, BSTSmallArray, TESFaction::IsOwnershipFaction and Actor::IntegrateFactionArrays from the sibling file above (CC0-1.0)
// Character: EXE_RTTI
// Actor::AddRemoveRelationsonOwnershipFactionsToPlayer, Actor::IntegrateFactionArrays, TESFaction::IsOwnershipFaction, BSTSmallArray, BSTSmallArray::GetSize, BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocatorCore, BSTSmallArrayHeapAllocatorCore::Deallocate, GetData, capacity, heap, storage, FactionUtil, FactionUtil::IntegrateFactionArrays, FactionUtil::CopyFactionArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// add, relationship, faction, factions, base, changes, npc, index, level: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESNPC, TESNPC::actorData, TESActorBaseData, TESActorBaseData::factions, ExtraDataList, ExtraFactionChanges, ExtraFactionChanges::factionChanges, FACTION_RANK, FACTION_RANK::rank, TESFaction, FACTION_DATA, FACTION_DATA::flags, TESFaction::data, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRelationship, BGSRelationship::RELATIONSHIP_LEVEL, PlayerCharacter, Actor, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::AddOwnerFactionFriendship, PlayerCharacter::RemoveOwnerFactionFriendship: SYMBOLS(tesv-2013-map); as in the merged unit skyrim_shared/actors/PlayerCharacter_75aec0.h
// ExtraDataList::GetFactionChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at 0x171100
// ArraySize, ArraySize::size: GUESS(low); as in the merged unit bsscript/GameFunctions_3659e0.h
// g_player3230778: GUESS(low); as in the merged unit bsscript/Actor_a02de0.h
// kLocalBit: GUESS(low); the bit the sibling declares as localStorage; the sign test in the destructor follows the merged unit bsscript/GameFunctions_3659e0.h
// kCanBeOwnerBit: GUESS(low); the bit number of CommonLibSSE-NG's FACTION_DATA::Flag::kCanBeOwner
// BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FACTION_RANK::unk09, unk00, unk0C, unk14, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
class BSTArray
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// The size word that ends an inline-first list.
class ArraySize
{
public:
    ArraySize();   // compared callee: 0xce0970
    ~ArraySize();  // compared callee: 0xce0ca0

    std::uint32_t size;  // 00
};

class BSTSmallArrayHeapAllocatorCore
{
public:
    static constexpr std::uint32_t kLocalBit = 31;

    void Deallocate();  // compared callee: 0xce2900

    std::int32_t capacity;  // 00; negative while the entries are stored inside the object
};

// Keeps up to N entries inside the object before it moves them to the heap.
template <class T, std::uint32_t N>
class BSTSmallArrayHeapAllocator : public BSTSmallArrayHeapAllocatorCore
{
public:
    // Starts with no heap block, on the storage inside the object.
    BSTSmallArrayHeapAllocator()
    {
        capacity = INT32_MIN;
    }

    // The entries, wherever they are kept. The top bit is read as the one-bit field the cited sibling declares; the destructor of
    // the list asks the same question with a sign test, as the merged unit bsscript/GameFunctions_3659e0.h does.
    const T* GetData() const { return (static_cast<std::uint32_t>(this->capacity) >> kLocalBit) != 0 ? storage : heap; }

    union
    {
        T* heap;        // 08
        T  storage[N];  // 08
    };
};

template <class T, std::uint32_t N>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<T, N>
{
public:
    BSTSmallArray() {}

    // Gives the storage back, then the size word goes. A negative capacity is the same top bit that GetData reads.
    ~BSTSmallArray()
    {
        if (this->capacity < 0 || this->heap) {
            this->Deallocate();
            count.size = 0;
        }
    }

    // The entry at a position.
    const T& operator[](std::uint32_t index) const { return this->GetData()[index]; }
    // The number of entries.
    std::uint32_t GetSize() const { return count.size; }

    ArraySize count;  // after the storage
};

struct FACTION_DATA
{
    std::uint32_t flags;  // 00
};

class TESFaction
{
public:
    static constexpr std::uint32_t kCanBeOwnerBit = 15;

    // True when the faction may own things.
    bool IsOwnershipFaction() const { return ((data.flags >> kCanBeOwnerBit) & 1) != 0; }

    std::uint8_t unk00[0x58];  // 00
    FACTION_DATA data;         // 58
};
static_assert(offsetof(TESFaction, data) == 0x58, "TESFaction::data offset");

struct FACTION_RANK
{
    TESFaction*  faction;     // 00
    std::int8_t  rank;        // 08
    std::uint8_t unk09[0x7];  // 09
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");

using FactionList = BSTSmallArray<TESFaction*, 128>;
static_assert(offsetof(FactionList, count) == 0x408, "the size word of the faction list");

namespace FactionUtil
{
    void IntegrateFactionArrays(FactionList& factions, const BSTArray<FACTION_RANK>& base, const BSTArray<FACTION_RANK>& changes);  // callee at 0x1dc190
    void CopyFactionArray(FactionList& factions, const BSTArray<FACTION_RANK>& base);                                               // compared callee: 0x1dc3e0
}

class TESActorBaseData
{
public:
    std::uint8_t           unk00[0x40];  // 00
    BSTArray<FACTION_RANK> factions;     // 40
};
static_assert(offsetof(TESActorBaseData, factions) == 0x40, "TESActorBaseData::factions offset");

class TESNPC
{
public:
    std::uint8_t     unk00[0x30];  // 00
    TESActorBaseData actorData;    // 30
};
static_assert(offsetof(TESNPC, actorData) == 0x30, "TESNPC::actorData offset");

class ExtraFactionChanges
{
public:
    std::uint8_t           unk00[0x10];     // 00
    BSTArray<FACTION_RANK> factionChanges;  // 10
};
static_assert(offsetof(ExtraFactionChanges, factionChanges) == 0x10, "ExtraFactionChanges::factionChanges offset");

// Partial view: only its address is used, so its members are left out.
class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges();  // compared callee: 0x171100
};

class BGSRelationship
{
public:
    enum RELATIONSHIP_LEVEL : std::int32_t;
};

class PlayerCharacter
{
public:
    void AddOwnerFactionFriendship(const TESFaction* faction, BGSRelationship::RELATIONSHIP_LEVEL relationship);     // compared callee: 0x75aec0
    void RemoveOwnerFactionFriendship(const TESFaction* faction, BGSRelationship::RELATIONSHIP_LEVEL relationship);  // compared callee: 0x75af80
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

struct OBJ_REFR
{
    TESNPC* objectReference;  // 00
};

// Partial view: only the base object and the extra data are reached.
class Actor
{
public:
    void AddRemoveRelationsonOwnershipFactionsToPlayer(bool add, std::int32_t relationship);  // compared: 0x69d1f0

    // Lists the factions of the base actor with the changes this reference made to them.
    void IntegrateFactionArrays(FactionList& factions)
    {
        const TESNPC* const              npc = data.objectReference;
        const ExtraFactionChanges* const changes = extraList.GetFactionChanges();
        if (changes) {
            FactionUtil::IntegrateFactionArrays(factions, npc->actorData.factions, changes->factionChanges);
        } else {
            FactionUtil::CopyFactionArray(factions, npc->actorData.factions);
        }
    }

    std::uint8_t  unk00[0x40];  // 00
    OBJ_REFR      data;         // 40
    std::uint8_t  unk48[0x28];  // 48
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(Actor, data) == 0x40, "Actor::data offset");
static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");

class Character : public Actor
{
};
