// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathingLockData: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryMgr4e25f0, g_memoryMgr4e25f0, g_memoryMgrState4e25f0, EnsureInit, GetBlock, RefCounted4e25f0, PathingLockBase4e25f0, TableStoreLeaf4e2cd0, Func6_14047E840, refCount, field10, tableStore, flag40, unk00, state, bytes, align, aligned, size, other, copy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryMgr4e25f0 {
    void EnsureInit(std::uint32_t* state);  // rva: 0xcde810
    void* GetBlock(std::size_t bytes, std::uint32_t align, bool aligned);  // rva: 0xcde250
};

extern MemoryMgr4e25f0 g_memoryMgr4e25f0;    // rva: 0x369a810
extern std::uint32_t g_memoryMgrState4e25f0;  // rva: 0x369ac98

class RefCounted4e25f0 {
public:
    RefCounted4e25f0() : refCount(0) {}

    std::uint32_t refCount;
};

class PathingLockBase4e25f0 : public RefCounted4e25f0 {
public:
    static void* operator new(std::size_t size)
    {
        if (g_memoryMgrState4e25f0 != 2U) {
            g_memoryMgr4e25f0.EnsureInit(&g_memoryMgrState4e25f0);
        }
        return g_memoryMgr4e25f0.GetBlock(size, 0U, false);
    }

    PathingLockBase4e25f0() {}
    virtual ~PathingLockBase4e25f0() {}
};

struct TableStoreLeaf4e2cd0 {
    std::uint64_t unk00[5];

    TableStoreLeaf4e2cd0();  // rva: 0x268110
    ~TableStoreLeaf4e2cd0();  // rva: 0x4e2cd0
    TableStoreLeaf4e2cd0& operator=(const TableStoreLeaf4e2cd0& other);  // rva: 0x2682f0
};

static_assert(sizeof(TableStoreLeaf4e2cd0) == 0x28, "TableStoreLeaf4e2cd0 size");

class PathingLockData : public PathingLockBase4e25f0 {
public:
    PathingLockData()
        : field10(0)
        , flag40(1)
    {
    }

    ~PathingLockData() override {}

    std::uint32_t field10;
    TableStoreLeaf4e2cd0 tableStore;
    std::uint8_t flag40;

    PathingLockData* Func6_14047E840();  // compared: 0x4e25f0
};

static_assert(offsetof(PathingLockData, refCount) == 0x08, "refCount offset");
static_assert(offsetof(PathingLockData, field10) == 0x10, "field10 offset");
static_assert(offsetof(PathingLockData, tableStore) == 0x18, "tableStore offset");
static_assert(offsetof(PathingLockData, flag40) == 0x40, "flag40 offset");
static_assert(sizeof(PathingLockData) == 0x48, "PathingLockData size");
