// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included headers; no sibling bodies opened).
// Code origin: original reconstruction from the pinned image listing with declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NavMeshInfoMap, BSNavmeshInfoMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, IVisitor, a_info, a_results, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAltered, a_set, a_id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// precomputedNavmeshInfoPathMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// NavMeshInfoTable, NavMeshInfoScatterTable, NavMeshInfoTraits, KeyType, ValueType, EntryType, HashPolicy, StorageType, Find, GetAt, RemoveAt, table, extract, entry, hash: GUESS(low); a hash map around the table of the included bscore/BSTScatterTable.h
// NavMeshCellTable, capacity, free, size: GUESS(low); partial view
// DetachNavMeshInfo, RemoveFromCell, kNavMeshInfoMemContext, NavmeshInfoArray, a_key, a_value: GUESS(low)
// unk00, unk08, unk14, unk28: GUESS(low)
// NavMeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// TESForm, BSReadWriteLock, BSWriteLockGuard, AutoMemContext, BSTScatterTable: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTScatterTable.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"

class BSNavmeshInfo;
class NavMeshInfo;
class NavmeshInfoArray;

// The table that finds an info by the form ID of its mesh.
struct NavMeshInfoTraits
{
    typedef std::uint32_t KeyType;
    typedef NavMeshInfo* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The engine's chained table with a lookup.
template <class Traits>
class NavMeshInfoScatterTable : public BSTScatterTable<Traits>
{
public:
    typedef typename Traits::KeyType KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    // Returns the entry of a key, or null.
    const EntryType* Find(const KeyType& a_key) const
    {
        const std::uint32_t hash = BSTScatterTable<Traits>::HashOf(a_key);
        if (this->kStorage.pTable) {
            const EntryType* entry = &this->kStorage.pTable[hash & (this->uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        return entry;
                    }
                    entry = entry->pNext;
                } while (entry != this->pSentinel);
            }
        }
        return nullptr;
    }

    // Copies the value stored for a key; tells whether there is one.
    bool GetAt(const KeyType& a_key, ValueType& a_value) const
    {
        const EntryType* const entry = Find(a_key);
        if (entry) {
            a_value = entry->Value;
        }
        return entry != nullptr;
    }
};

// A hash map around the engine's chained table.
template <class Traits>
class NavMeshInfoTable
{
public:
    typedef typename Traits::KeyType KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    // Copies the value stored for a key; tells whether there is one.
    bool GetAt(const KeyType& a_key, ValueType& a_value) const { return table.GetAt(a_key, a_value); }

    bool RemoveAt(const KeyType& a_key, ValueType& a_value);  // callee at 0x4c8110

    std::uint64_t           unk00;  // 00
    NavMeshInfoScatterTable<Traits> table;  // 08
};
static_assert(sizeof(NavMeshInfoTable<NavMeshInfoTraits>) == 0x30, "NavMeshInfoTable size");

// Keep the chain repair shared by callers of the removal operation.
template <class Traits>
// noinline: DetachNavMeshInfo at 0x4c5700 calls the separate removal routine at 0x4c8110.
__declspec(noinline) inline bool NavMeshInfoTable<Traits>::RemoveAt(const KeyType& a_key, ValueType& a_value)
{
    const AlwaysMatchExtractValueFunctor<ValueType> extract = { a_value };
    return table.ConditionalRemoveAt(BSTScatterTable<Traits>::HashOf(a_key), a_key, extract);
}

// The table that finds the infos of a cell. Partial view: its entries are not typed.
class NavMeshCellTable
{
public:
    // How many entries are in use.
    std::uint32_t size() const { return capacity - free; }

    std::uint64_t unk00;        // 00
    std::uint32_t unk08;        // 08
    std::uint32_t capacity;     // 0C
    std::uint32_t free;         // 10
    std::uint8_t  unk14[0x1C];  // 14
};
static_assert(sizeof(NavMeshCellTable) == 0x30, "NavMeshCellTable size");

// The engine's view of the map of all infos.
class BSNavmeshInfoMap
{
public:
    struct IVisitor;

    virtual ~BSNavmeshInfoMap();                                                                                      // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;                                               // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) = 0;                                                    // 02
    virtual void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) = 0;                                        // 03
    virtual void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) = 0;  // 04
    virtual void           ForEach(IVisitor* a_visitor) = 0;                                                          // 05
};

// The infos of all navigation meshes, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap
{
public:
    // guess: the allocation context that the infos are counted under.
    static constexpr std::uint32_t kNavMeshInfoMemContext = 0x4D;

    ~NavMeshInfoMap() override;            // 00
    void SetAltered(bool a_set) override;  // 24

    BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) override;                                               // 01
    BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) override;                                                    // 02
    void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) override;                                        // 03
    void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) override;  // 04
    void           ForEach(IVisitor* a_visitor) override;                                                          // 05

    void DetachNavMeshInfo(std::uint32_t a_id);  // compared: 0x4c5700
    void RemoveFromCell(NavMeshInfo* a_info);    // callee at 0x4c6f30

    std::uint64_t                       unk28;                                // 28
    std::uint8_t                        precomputedNavmeshInfoPathMap[0x48];  // 30
    bool                                updateAll;                            // 78
    NavMeshInfoTable<NavMeshInfoTraits> infoMap;                              // 80
    NavMeshCellTable                    ckNavMeshInfoMap;                     // B0
    BSReadWriteLock                     mapLock;                              // E0
    bool                                init;                                 // E8
};
static_assert(offsetof(NavMeshInfoMap, infoMap) == 0x80, "NavMeshInfoMap::infoMap offset");
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "NavMeshInfoMap::ckNavMeshInfoMap offset");
static_assert(offsetof(NavMeshInfoMap, mapLock) == 0xE0, "NavMeshInfoMap::mapLock offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
