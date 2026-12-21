// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Original reconstruction for 0x2550a0 from the pinned image listing.
// TESRegionList: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionCacheEntry, RegionCachePair, RegionListBase, first, second, item, next, ownsMemory, g_regionCache, g_regionListCount: GUESS(low)
#pragma once

#include <cstdint>

struct RegionCacheEntry
{
    virtual ~RegionCacheEntry();
};

struct RegionCachePair
{
    RegionCacheEntry* first;
    RegionCacheEntry* second;
};

struct RegionListBase
{
    RegionListBase() : item(nullptr), next(nullptr) {}

    void* item;
    RegionListBase* next;
};

class TESRegionList : public RegionListBase
{
public:
    TESRegionList(bool ownsMemory);
    virtual ~TESRegionList();

    bool ownsMemory;
};
static_assert(sizeof(TESRegionList) == 0x20, "TESRegionList size");

extern RegionCachePair g_regionCache[8];
extern std::uint32_t g_regionListCount;
