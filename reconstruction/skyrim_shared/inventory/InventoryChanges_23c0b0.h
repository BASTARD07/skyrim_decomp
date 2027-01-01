// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403fcc20.cpp:370
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:174 resembles ExtraDataList::operator new (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018b9d0.cpp:274 resembles BGSSaveLoadGame::IsLoading (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_d_o2.cpp:567 resembles BGSSaveLoadGame::IsPositioningPlayer, which is IsSaving there (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: InventoryChanges::AddObjectsAsLeveledItem, BGSSaveLoadGame::IsLoading and BGSSaveLoadGame::IsPositioningPlayer from f4g_1403fcc20.cpp (CC0-1.0); GetItem from skyrim_shared/inventory/ItemBatch_23bee0.h; ExtraDataList::operator new and InventoryEntryData::IsFromOutfit from unmapped/support/FreeFunction_23fa80.h
// InventoryChanges, entryList, owner, totalWeight, armorWeight, changed, InventoryEntryData, object, extraLists, countDelta, BSSimpleList, TESForm, sourceFiles, formFlags, formID, TESBoundObject, TESObjectREFR, BGSOutfit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CALCED_OBJECT, form, count, containerItem, ContainerItemExtra, ContainerItemExtra::owner, conditional, healthMult, ExtraDataList, Main, onIdle, BGSSaveLoadGame, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsDefault, AddToExtraDataList, SetOutfitItemExtra, SetLeveledItem, IsLoading: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsPositioningPlayer, kPositioningPlayerBit: GUESS(low); after the community flag BGSSaveLoadGame::Flags::kPositioningPlayer, the sibling calls the same bit IsSaving
// InventoryChanges::AddObjectsAsLeveledItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a method of TESObjectREFR there
// kOutfitItem, kLeveledInventory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of ExtraDataType and of the change flags of TESObjectREFR there
// unk19, a_outfit, a_item, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters are named as in other methods of InventoryChanges there
// TESForm::ForceChange, ExtraDataList::SetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// HasExtra, GetOutfitID, IsFromOutfit, GetEntry, AddItem, GetItem, kLoadingBit, kItemContext, g_main3230530, g_saveLoadGame3223e18: GUESS(low); most are the names merged units give them
// unk00, unk08, unk10, unk18, unk000, a_objects, a_levItemFormID, a_unk2, a_unk4, a_list, a_type, a_index, a_array, a_size, a_changeFlag, entry, extraList, data, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray.h"
#include "../../bscore/MemoryManager.h"

constexpr std::uint8_t  kOutfitItem = 0x8E;             // the type number of the outfit's extra data
constexpr std::uint32_t kLeveledInventory = 1u << 27;  // the change flag of a reference whose leveled items were made

template <class T>
struct BSSimpleList;

class TESForm
{
public:
    virtual ~TESForm();

    void ForceChange(std::uint32_t a_changeFlag);  // callee at 0x1e5680

    void*         sourceFiles;  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
};

// Partial views: only their form part is used.
class TESBoundObject : public TESForm
{
};

class BGSOutfit : public TESForm
{
};

class TESObjectREFR : public TESForm
{
};

// The extra data of one stack of items.
class ExtraDataList
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ExtraDataList();  // callee at 0x157420

    void SetOutfitItemExtra(const BGSOutfit* a_outfit);   // callee at 0x1627a0
    void SetLeveledItem(std::uint32_t a_levItemFormID);  // callee at 0x161dd0
    void SetCount(std::uint16_t a_count);                // callee at 0x160760

    void*         unk00;  // 00
    void*         unk08;  // 08
    void*         unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// The owner and condition a container record gives the items it adds.
class ContainerItemExtra
{
public:
    bool IsDefault() const;                                                                // callee at 0x155ef0
    void AddToExtraDataList(ExtraDataList* a_list, const TESForm* a_item) const;  // callee at 0x156060

    TESForm* owner;        // 00
    void*    conditional;  // 08
    float    healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

// One object a leveled list resolved to.
struct CALCED_OBJECT
{
    TESBoundObject*    form;           // 00
    std::int32_t       count;          // 08; read with all 32 bits
    ContainerItemExtra containerItem;  // 10
};
static_assert(sizeof(CALCED_OBJECT) == 0x28, "CALCED_OBJECT size");

// An element of a scratch array.
template <class T>
inline const T& GetItem(const BSScrapArray<T>& a_array, std::uint32_t a_index)
{
    const T* const data = static_cast<const T*>(a_array.data);
    return data[a_index];
}

class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110

    bool          HasExtra(std::uint8_t a_type) const;  // callee at 0x2286c0
    std::uint32_t GetOutfitID() const;                  // callee at 0x228760

    // Whether the item came with this outfit.
    bool IsFromOutfit(std::uint32_t a_outfit) const { return GetOutfitID() == a_outfit; }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// Partial view up to the flag that is read.
class Main
{
public:
    std::uint8_t unk00[0x14];  // 00
    bool         onIdle;       // 14
};
static_assert(offsetof(Main, onIdle) == 0x14, "Main::onIdle offset");

// Partial view up to the flags.
class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kLoadingBit = 1;
    static constexpr std::uint32_t kPositioningPlayerBit = 5;

    bool IsLoading() const { return ((flags >> kLoadingBit) & 1) != 0; }
    bool IsPositioningPlayer() const { return ((flags >> kPositioningPlayerBit) & 1) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;          // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

extern Main*            g_main3230530;          // rva: 0x3230530
extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // rva: 0x3223e18

class InventoryChanges
{
public:
    static constexpr std::uint32_t kItemContext = 0x62;

    void AddObjectsAsLeveledItem(const BSScrapArray<CALCED_OBJECT>& a_objects, std::int32_t a_levItemFormID, const BGSOutfit* a_outfit);  // compared: 0x23c0b0

    InventoryEntryData* GetEntry(TESBoundObject* a_item, std::uint32_t a_unk2);                                // callee at 0x23cb30
    void AddItem(TESBoundObject* a_item, ExtraDataList* a_list, std::int32_t a_count, void* a_unk4);  // callee at 0x22c310

    BSSimpleList<InventoryEntryData*>* entryList;    // 00
    TESObjectREFR*                     owner;        // 08
    float                              totalWeight;  // 10
    float                              armorWeight;  // 14
    bool                               changed;      // 18
    std::uint8_t                       unk19[7];     // 19
};
static_assert(sizeof(InventoryChanges) == 0x20, "InventoryChanges size");
