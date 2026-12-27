// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; community names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESFaction, TESNPC, ExtraDataList, ExtraFactionChanges, PlayerCharacter, FactionUtil: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AddRemoveRelationsonOwnershipFactionsToPlayer, IntegrateFactionArrays, CopyFactionArray, IsOwnershipFaction, AddOwnerFactionFriendship, RemoveOwnerFactionFriendship: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// factions, factionChanges, factionFlags, baseObject, extraList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RELATIONSHIP_LEVEL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the player's two functions take it in the merged unit skyrim_shared/actors/PlayerCharacter_75aec0.h
// ExtraDataList::GetFactionChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at 0x171100, as the merged unit bsscript/GameFunctions_3659e0.h
// capacity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FactionList, inlineData, heapData: GUESS(low); the names of the same list in the merged unit bsscript/GameFunctions_3659e0.h
// BSTArrayBase, size: from the included header, labelled there
// GetData, storage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FactionStorage, HasEntries, GetStorage, isLocal, Free, FactionRankArray, data, unk0C, unk14, g_pPlayer3230778, unk00, unk04, unk48: GUESS(low); names chosen here
// abAdd, aeLevel, apFaction, arFactions, arBase, arChanges, auiIndex, uiIndex, pNPC, pChanges: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_o2_mbstarray.cpp:144 resembles Actor::IntegrateFactionArrays (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"

// A faction; bit 15 of its flags marks an ownership faction.
class TESFaction
{
public:
    bool IsOwnershipFaction() const { return (factionFlags >> 15) & 1; }

    std::uint8_t  unk00[0x58];  // 00
    std::uint32_t factionFlags; // 58
};

// The factions and ranks of an actor base or of a reference, only passed on here.
class FactionRankArray
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// The base of an actor.
class TESNPC
{
public:
    std::uint8_t     unk00[0x70];  // 00
    FactionRankArray factions;     // 70
};

// The faction changes of one reference.
class ExtraFactionChanges
{
public:
    std::uint8_t     unk00[0x10];     // 00
    FactionRankArray factionChanges;  // 10
};

// The extra data of a reference.
class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges();  // external: 0x171100
};

// The storage of the faction list: 128 entries inside the object until it has to use the heap.
class FactionStorage
{
public:
    // Starts with the entries inside the object.
    FactionStorage() : capacity(0), isLocal(1) {}

    // Whether there are entries to give up, inside the object or in a heap block.
    bool HasEntries() const { return isLocal || heapData; }

    // The first entry.
    TESFaction** GetData() { return isLocal ? inlineData : heapData; }

    void Free();  // external: 0xce2900

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;    // 00, set while the entries are inside the object
    std::uint32_t unk04;    // 04
    union
    {
        TESFaction*  inlineData[128];  // 08
        TESFaction** heapData;         // 08
    };
};

// A small array of faction pointers.
class FactionList : public FactionStorage, public BSTArrayBase
{
public:
    // Gives the entries up, with the heap block when there is one.
    ~FactionList()
    {
        FactionStorage& storage = GetStorage();
        if (storage.HasEntries()) {
            storage.Free();
            size = 0;
        }
    }

    // The part that owns the entries.
    FactionStorage& GetStorage() { return *this; }

    // The entry at a position.
    TESFaction* const& operator[](std::uint32_t auiIndex)
    {
        return GetData()[auiIndex];
    }
};
static_assert(offsetof(FactionList, size) == 0x408, "FactionList::size offset");

// Fills a faction list from an actor base, with or without the changes of the reference.
namespace FactionUtil
{
    void IntegrateFactionArrays(FactionList& arFactions, const FactionRankArray& arBase, const FactionRankArray& arChanges);  // external: 0x1dc190
    void CopyFactionArray(FactionList& arFactions, const FactionRankArray& arBase);  // external: 0x1dc3e0
}

enum class RELATIONSHIP_LEVEL : std::uint32_t;

// The player.
class PlayerCharacter
{
public:
    void AddOwnerFactionFriendship(TESFaction* apFaction, RELATIONSHIP_LEVEL aeLevel);     // external: 0x75aec0
    void RemoveOwnerFactionFriendship(TESFaction* apFaction, RELATIONSHIP_LEVEL aeLevel);  // external: 0x75af80
};

extern PlayerCharacter* g_pPlayer3230778;  // external: 0x3230778

// An actor; only what the compared function reads is declared.
class Actor
{
public:
    void AddRemoveRelationsonOwnershipFactionsToPlayer(bool abAdd, RELATIONSHIP_LEVEL aeLevel);

private:
    // Gathers the factions of the base and, when the reference has its own changes, merges those in.
    void IntegrateFactionArrays(FactionList& arFactions)
    {
        const TESNPC* pNPC = baseObject;
        const ExtraFactionChanges* pChanges = extraList.GetFactionChanges();
        if (pChanges)
            FactionUtil::IntegrateFactionArrays(arFactions, pNPC->factions, pChanges->factionChanges);
        else
            FactionUtil::CopyFactionArray(arFactions, pNPC->factions);
    }

    std::uint8_t  unk00[0x40];  // 00
    TESNPC*       baseObject;   // 40
    std::uint8_t  unk48[0x28];  // 48
    ExtraDataList extraList;    // 70
};
