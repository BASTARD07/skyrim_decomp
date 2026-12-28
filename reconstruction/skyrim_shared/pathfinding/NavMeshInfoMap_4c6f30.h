// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoMemContext, NavmeshInfoArray::Find, BSTScatterTable::Hash and GetAt, from f4blk_140750000_0_f4_mbstarray.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0); BSTScatterTable::RemoveAt, after BSTHashMap::Remove in the merged bsscript/SkyrimVM_9da5f0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:20 (AutoMemContext)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:242 (NavmeshInfoArray::Find)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:88 (BSTScatterTable::Hash)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:124 (BSTScatterTable::GetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, NavMeshInfoMap, BSNavmeshInfoMap, PrecomputedNavmeshInfoPathMap, BSNavmeshInfo, BSPathingCell, BSTSmartPointer, BSTScatterTable, BSTHashMap, BSTSingletonExplicit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here
// sourceFiles, formFlags, formID, inGameFormFlags, formType, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init, entry_type, value, next, _capacity, _free, _good, _sentinel, _ptr, get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo::pathingCell, PathingCell, PathingCellInfo, pathingCellInfo, worldSpaceID, cellID, GetWorldSpace, GetInteriorCell, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24); their return type as in the merged PathingCell.h
// AutoMemContext::previous, BSCRC32, GenerateCRC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshInfoArray, NavmeshInfoArray::Remove, BSTScatterTable::RemoveAt, GetPathingCell, key, refCount, g_memoryContext_tls_0x768, _entries, table, unk*, a_*, count, found, i, index, items, previous: GUESS(low)
// NavMeshInfoMap::RemoveFromCell: GUESS(low); the name the merged NavMeshInfoMap_4c5810.h gives this callee
// BSTArray, BSReadWriteLock: declared in the included headers
// entry, hash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Find, GetAt, Hash: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSReadWriteLock_ce33d0.h"
#include "bscore/BSTArray_ce0980.h"

// The memory context the current thread allocates under.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Sets the memory context of the thread for a scope.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }
    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

    std::uint32_t previous;  // 00
};

// The header every form starts with; only the first virtual function is declared.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
};
static_assert(offsetof(TESForm, formID) == 0x14, "formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSCRC32
{
public:
    static void GenerateCRC(std::uint32_t& a_result, std::uint64_t a_data) noexcept;  // callee at 0xce25f0
};

class BSPathingCell
{
public:
    virtual ~BSPathingCell();  // 00

    std::uint32_t refCount;  // 08
};

struct PathingCellInfo
{
    std::uint32_t worldSpaceID;  // 00
    std::uint32_t cellID;        // 04
};

// The space a navmesh lies in: an interior cell, or a cell of a world space.
class PathingCell : public BSPathingCell
{
public:
    TESForm* GetWorldSpace() const;    // callee at 0x4e0270
    TESForm* GetInteriorCell() const;  // callee at 0x4e02b0

    PathingCellInfo pathingCellInfo;  // 10
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");

template <class T>
class BSTSmartPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

// What the navmesh lists keep of one navmesh.
class BSNavmeshInfo
{
public:
    // The space the navmesh lies in, as the game's own kind.
    const PathingCell* GetPathingCell() const { return static_cast<const PathingCell*>(pathingCell.get()); }

    std::uint8_t                   unk00[0x38];  // 00
    BSTSmartPointer<BSPathingCell> pathingCell;  // 38
};
static_assert(offsetof(BSNavmeshInfo, pathingCell) == 0x38, "pathingCell offset");

// The navmesh descriptions of one cell.
class NavmeshInfoArray : public BSTArray<BSNavmeshInfo*>
{
public:
    // The index of an element, or kNotFound when it is not there.
    std::uint32_t Find(const BSNavmeshInfo* a_item) const
    {
        std::uint32_t       found = kNotFound;
        const std::uint32_t count = size();
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            const BSNavmeshInfo* const* items = data();
            found = i;
            if (items[found] != a_item) {
                found = kNotFound;
            }
        }
        return found;
    }

    // Takes an element out and closes the gap; false when it is not there.
    bool Remove(const BSNavmeshInfo* a_item)
    {
        const std::uint32_t index = Find(a_item);
        if (index == kNotFound) {
            return false;
        }
        RemoveAt(index);
        return true;
    }
};

// A chained table in one block of entries; a free entry has no next one.
template <class Key, class T>
class BSTScatterTable
{
public:
    struct entry_type
    {
        Key         key;    // 00
        T           value;  // 08
        entry_type* next;   // 10
    };

    static std::uint32_t Hash(const Key& a_key)
    {
        std::uint32_t hash;
        BSCRC32::GenerateCRC(hash, a_key);
        return hash;
    }

    // Reads the value of a key; false, and a_value stays as it is, when the key is not there.
    bool GetAt(const Key& a_key, T& a_value) const
    {
        const std::uint32_t hash = Hash(a_key);
        bool                found = false;
        if (_entries) {
            const entry_type* entry = &_entries[hash & (_capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != _sentinel);
            }
        }
        return found;
    }

    // Takes a key out and hands its value over; false, and a_value stays as it is, when the key is not there.
    bool RemoveAt(const Key& a_key, T& a_value)
    {
        const std::uint32_t hash = Hash(a_key);
        if (!_entries) {
            return false;
        }
        entry_type* entry = &_entries[hash & (_capacity - 1)];
        if (!entry->next) {
            return false;
        }
        entry_type* previous = nullptr;
        do {
            if (entry->key == a_key) {
                a_value = entry->value;
                entry_type* const next = entry->next;
                if (next == _sentinel) {
                    if (previous) {
                        previous->next = _sentinel;
                    }
                    entry->next = nullptr;
                } else {
                    // The next entry of the chain moves into the place that became free.
                    entry->next = nullptr;
                    memcpy_s(entry, sizeof(entry_type), next, sizeof(entry_type));
                    next->next = nullptr;
                }
                ++_free;
                return true;
            }
            previous = entry;
            entry = entry->next;
        } while (entry != _sentinel);
        return false;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    entry_type*   _sentinel;  // 10
    std::uint64_t unk18;      // 18
    entry_type*   _entries;   // 20
};

template <class Key, class T>
class BSTHashMap
{
public:
    std::uint64_t           unk00;  // 00
    BSTScatterTable<Key, T> table;  // 08
};
static_assert(sizeof(BSTHashMap<std::uint64_t, NavmeshInfoArray*>) == 0x30, "BSTHashMap size");

template <class T>
class BSTSingletonExplicit
{
};

class BSNavmeshInfoMap : public BSTSingletonExplicit<BSNavmeshInfoMap>
{
public:
    virtual ~BSNavmeshInfoMap();  // 00
};

class PrecomputedNavmeshInfoPathMap : public BSTSingletonExplicit<PrecomputedNavmeshInfoPathMap>
{
public:
    std::uint64_t unk00[9];  // 00
};

// The navmesh descriptions of the game, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap, public PrecomputedNavmeshInfoPathMap
{
public:
    void RemoveFromCell(BSNavmeshInfo* a_info);  // compared: 0x4c6f30

    bool                                         updateAll;         // 78
    BSTHashMap<std::uint32_t, BSNavmeshInfo*>    infoMap;           // 80
    BSTHashMap<std::uint64_t, NavmeshInfoArray*> ckNavMeshInfoMap;  // B0
    BSReadWriteLock                              mapLock;           // E0
    bool                                         init;              // E8
};
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "ckNavMeshInfoMap offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
