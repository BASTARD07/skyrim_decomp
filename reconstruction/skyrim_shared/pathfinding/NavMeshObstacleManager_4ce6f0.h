// Source exposure: mixed (community headers; sibling sources; sibling-build symbol names; the pinned image listing).
// Code origin: adapted from the sibling body cited below, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_b_f4.cpp:314
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_b_f4.cpp:220 (BSTScatterTableKernel::GetAt, ObstacleTaskData::operator new (operatornew in the origin check))
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_3_f4.cpp:544 resembles HashKey (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_6_f4.cpp:197 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_d_o2_mbstarray.cpp:167 resembles BSTHashMap::SetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager: EXE_RTTI
// NavMeshObstacleManager::GetTaskForNavMesh, TaskMap, BSNavmeshInfo::GetID, BSNavmeshInfo::NavMeshID, ObstacleTaskData, BSTHashMap, BSTHashMap::GetAt, BSTHashMap::SetAt, BSTHashMap::table, BSTScatterTableKernel, size, freeCount, lastFree, sentinel, NoOpPreviousValueFunctor, a_navMesh, a_key, a_value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableKernel::SetAtImpl: SYMBOLS(fo4-pdb)
// CRC32Calculator, CRC32Calculator::SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// MemoryManager: from bscore/MemoryManager.h, labelled there
// ObstacleTaskData::~ObstacleTaskData, a_owner: GUESS(low); as in the solved unit unmapped/support/ObstacleTaskData_4d5510.h, of which this is a partial view
// entries, Entry, Entry::key, Entry::value, Entry::next, HashKey, GetEntry, a_crc, a_data, a_hash, a_previous, a_size, hash, entry, previous, task, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// Gives the checksum of a number.
inline std::uint32_t HashKey(const std::uint32_t& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf32(hash, a_key);
    return hash;
}

// Stands for a caller that does not ask for the value an insert replaces.
struct NoOpPreviousValueFunctor
{
};

// The entries of a chained hash table. The last entry of a chain points to the sentinel; a free entry has no next one.
template <class Key, class Value>
class BSTScatterTableKernel
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    // Copies out the value stored under the key; tells whether there is one.
    bool GetAt(const Key& a_key, Value& a_value) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (entries) {
            const Entry* entry = GetEntry(hash);
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    bool SetAtImpl(const Key& a_key, const Value& a_value, NoOpPreviousValueFunctor& a_previous);  // callee at 0x4d2180

private:
    // The place a hash leads to.
    const Entry* GetEntry(std::uint32_t a_hash) const { return &entries[a_hash & (size - 1)]; }

    std::uint32_t unk00;      // 00
    std::uint32_t size;       // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

template <class Key, class Value>
class BSTHashMap
{
public:
    // Copies out the value stored under the key; tells whether there is one.
    bool GetAt(const Key& a_key, Value& a_value) const { return table.GetAt(a_key, a_value); }

    // Stores the value under the key; both are taken by value here, by reference in the sibling.
    void SetAt(Key a_key, Value a_value)
    {
        NoOpPreviousValueFunctor previous;
        table.SetAtImpl(a_key, a_value, previous);
    }

    std::uint64_t                     unk00;  // 00
    BSTScatterTableKernel<Key, Value> table;  // 08
};

struct BSNavmeshInfo
{
    // The form ID of the navmesh.
    std::uint32_t GetID() const { return NavMeshID; }

    std::uint32_t NavMeshID;  // 00
};

// The obstacle work of one navmesh.
class ObstacleTaskData
{
public:
    explicit ObstacleTaskData(BSNavmeshInfo* a_owner);  // callee at 0x4d5510
    virtual ~ObstacleTaskData();

    // Takes the block from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk08[17];  // 08
};
static_assert(sizeof(ObstacleTaskData) == 0x90, "ObstacleTaskData size");

class NavMeshObstacleManager
{
public:
    ObstacleTaskData* GetTaskForNavMesh(BSNavmeshInfo* a_navMesh);  // compared: 0x4ce6f0

    std::uint8_t                                 unk000[0x1A8];  // 000
    BSTHashMap<std::uint32_t, ObstacleTaskData*> TaskMap;        // 1A8
};
static_assert(sizeof(BSTHashMap<std::uint32_t, ObstacleTaskData*>) == 0x30, "BSTHashMap size");
static_assert(offsetof(NavMeshObstacleManager, TaskMap) == 0x1A8, "NavMeshObstacleManager::TaskMap offset");
