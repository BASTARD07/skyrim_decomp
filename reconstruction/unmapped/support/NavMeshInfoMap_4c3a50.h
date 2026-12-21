// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and member names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// NavMeshInfoMap, NavMeshInfoMap::ctor, TESForm, BSNavmeshInfoMap, PrecomputedNavmeshInfoPathMap, BSReadWriteLock, BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForWrite, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// g_infoMapSentinel, g_ckNavMeshInfoMapSentinel, NavMeshScatterTable, unk00, unk08, formType, unk1B, unk20, unk79, unkE9, capacity, freeCount, freeIndex, sentinel, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_infoMapSentinel;
extern std::uint32_t g_ckNavMeshInfoMapSentinel;

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 0x08
    std::uint8_t formType;     // 0x1A
    std::uint8_t unk1B[0x05];  // 0x1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSNavmeshInfoMap
{
public:
    BSNavmeshInfoMap();
    virtual ~BSNavmeshInfoMap();

    std::uint8_t unk08[0x08];  // 0x08
};
static_assert(sizeof(BSNavmeshInfoMap) == 0x10, "BSNavmeshInfoMap size");

class PrecomputedNavmeshInfoPathMap
{
public:
    PrecomputedNavmeshInfoPathMap();
    ~PrecomputedNavmeshInfoPathMap();

    std::uint8_t unk00[0x48];  // 0x00
};
static_assert(sizeof(PrecomputedNavmeshInfoPathMap) == 0x48, "PrecomputedNavmeshInfoPathMap size");

template <int Tag>
class NavMeshScatterTable
{
public:
    explicit NavMeshScatterTable(const void* a_sentinel)
        : capacity(0)
        , freeCount(0)
        , freeIndex(0)
        , sentinel(a_sentinel)
        , entries(nullptr)
    {
    }

    ~NavMeshScatterTable();

    std::uint8_t unk00[0x0C];  // 0x00
    std::uint32_t capacity;    // 0x0C
    std::uint32_t freeCount;   // 0x10
    std::uint32_t freeIndex;   // 0x14
    const void* sentinel;      // 0x18
    std::uint64_t unk20;       // 0x20
    void* entries;             // 0x28
};
static_assert(sizeof(NavMeshScatterTable<0>) == 0x30, "NavMeshScatterTable size");
static_assert(offsetof(NavMeshScatterTable<0>, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(NavMeshScatterTable<0>, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(NavMeshScatterTable<0>, entries) == 0x28, "entries offset");

class BSReadWriteLock
{
public:
    BSReadWriteLock();
    void LockForWrite();
    void UnlockForWrite();

    std::uint8_t unk00[0x08];  // 0x00
};
static_assert(sizeof(BSReadWriteLock) == 0x08, "BSReadWriteLock size");

class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap, public PrecomputedNavmeshInfoPathMap
{
public:
    NavMeshInfoMap();  // compared: 0x4c3a50

    bool updateAll;                         // 0x78
    std::uint8_t unk79[0x07];               // 0x79
    NavMeshScatterTable<0> infoMap;         // 0x80
    NavMeshScatterTable<1> ckNavMeshInfoMap;  // 0xB0
    BSReadWriteLock mapLock;                // 0xE0
    bool init;                              // 0xE8
    std::uint8_t unkE9[0x07];               // 0xE9
};
static_assert(offsetof(NavMeshInfoMap, updateAll) == 0x78, "updateAll offset");
static_assert(offsetof(NavMeshInfoMap, infoMap) == 0x80, "infoMap offset");
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "ckNavMeshInfoMap offset");
static_assert(offsetof(NavMeshInfoMap, mapLock) == 0xE0, "mapLock offset");
static_assert(offsetof(NavMeshInfoMap, init) == 0xE8, "init offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
