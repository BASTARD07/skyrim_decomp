// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMeshSearchLOS::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshSearchLOS, NavMeshSearchBase, SearchOpenList, SearchNodePool, SearchScratch, SearchSmallArrayHeap, SearchSmallArrayBase, SearchSmallArray, g_searchNodeSentinel, SearchOpenList::unk00, SearchOpenList::selfLink, SearchOpenList::unk10, SearchOpenList::unk18, SearchOpenList::unk20, SearchOpenList::unk28, SearchOpenList::unk30, SearchNodePool::unk00, SearchNodePool::nodeCount, SearchNodePool::openCount, SearchNodePool::closedCount, SearchNodePool::sentinel, SearchNodePool::unk20, SearchNodePool::nodes, SearchScratch::entries, SearchSmallArrayHeap::capacityAndLocal, SearchSmallArrayHeap::unk04, SearchSmallArrayHeap::data, SearchSmallArrayBase::size, SearchSmallArrayBase::unk04, NavMeshSearchBase::openList, NavMeshSearchBase::nodePool, NavMeshSearchBase::unk70, NavMeshSearchBase::unk74, NavMeshSearchBase::scratch, NavMeshSearchBase::unk118, NavMeshSearchBase::unk120, NavMeshSearchBase::unk128, NavMeshSearchBase::visitedNodes, NavMeshSearchBase::unk158, NavMeshSearchLOS::unk160, NavMeshSearchLOS::unk168, NavMeshSearchLOS::unk178, NavMeshSearchLOS::unk17C, NavMeshSearchLOS::unk180, NavMeshSearchLOS::unk188, NavMeshSearchLOS::unk190, NavMeshSearchLOS::unk191, NavMeshSearchLOS::unk1A8, NavMeshSearchLOS::unk1AC, NavMeshSearchLOS::unk1B0, NavMeshSearchLOS::unk1B4, NavMeshSearchLOS::unk1B8, NavMeshSearchLOS::unk1C0, NavMeshSearchLOS::unk1C8, NavMeshSearchLOS::unk1D0, NavMeshSearchLOS::maxDistance: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <cstring>

extern std::uint64_t g_searchNodeSentinel;

struct SearchOpenList
{
    SearchOpenList()
        : unk00(nullptr)
        , selfLink(this)
        , unk10(nullptr)
        , unk18(nullptr)
        , unk20(nullptr)
        , unk28(nullptr)
        , unk30(0)
    {
    }
    ~SearchOpenList();

    void* unk00;          // 00
    void* selfLink;       // 08
    void* unk10;          // 10
    void* unk18;          // 18
    void* unk20;          // 20
    void* unk28;          // 28
    std::uint32_t unk30;  // 30
};
static_assert(sizeof(SearchOpenList) == 0x38, "SearchOpenList size");

struct SearchNodePool
{
    SearchNodePool()
        : nodeCount(0)
        , openCount(0)
        , closedCount(0)
        , sentinel(&g_searchNodeSentinel)
        , nodes(nullptr)
    {
    }
    ~SearchNodePool();

    std::uint8_t unk00[0x0C];   // 00
    std::uint32_t nodeCount;    // 0C
    std::uint32_t openCount;    // 10
    std::uint32_t closedCount;  // 14
    void* sentinel;             // 18
    std::uint64_t unk20;        // 20
    void* nodes;                // 28
};
static_assert(sizeof(SearchNodePool) == 0x30, "SearchNodePool size");

struct SearchSmallArrayHeap
{
    SearchSmallArrayHeap()
        : capacityAndLocal(0x80000000u)
    {
    }

    std::uint32_t capacityAndLocal;  // 00
    std::uint32_t unk04;             // 04
    union
    {
        void* heap;
        std::uint8_t local[0x18];
    } data;  // 08
};
static_assert(sizeof(SearchSmallArrayHeap) == 0x20, "SearchSmallArrayHeap size");

struct SearchSmallArrayBase
{
    SearchSmallArrayBase();
    ~SearchSmallArrayBase();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(SearchSmallArrayBase) == 0x08, "SearchSmallArrayBase size");

struct SearchSmallArray : public SearchSmallArrayHeap, public SearchSmallArrayBase
{
    SearchSmallArray()
        : SearchSmallArrayHeap()
        , SearchSmallArrayBase()
    {
    }
    ~SearchSmallArray();
};
static_assert(sizeof(SearchSmallArray) == 0x28, "SearchSmallArray size");

struct SearchScratch
{
    SearchScratch()
    {
        std::memset(entries, 0, sizeof(entries));
    }

    void* entries[20];  // 00
};
static_assert(sizeof(SearchScratch) == 0xA0, "SearchScratch size");

class NavMeshSearchBase
{
public:
    NavMeshSearchBase()
        : unk70(-1.0f)
        , unk118(0)
        , unk120(0)
        , unk128(0)
        , unk158(false)
    {
    }
    virtual ~NavMeshSearchBase() = default;

    SearchOpenList openList;       // 008
    SearchNodePool nodePool;       // 040
    float unk70;                   // 070
    std::uint32_t unk74;           // 074
    SearchScratch scratch;         // 078
    std::uint64_t unk118;          // 118
    std::uint64_t unk120;          // 120
    std::uint64_t unk128;          // 128
    SearchSmallArray visitedNodes; // 130
    bool unk158;                   // 158
};
static_assert(offsetof(NavMeshSearchBase, openList) == 0x008, "openList offset");
static_assert(offsetof(NavMeshSearchBase, nodePool) == 0x040, "nodePool offset");
static_assert(offsetof(NavMeshSearchBase, unk70) == 0x070, "unk70 offset");
static_assert(offsetof(NavMeshSearchBase, scratch) == 0x078, "scratch offset");
static_assert(offsetof(NavMeshSearchBase, unk118) == 0x118, "unk118 offset");
static_assert(offsetof(NavMeshSearchBase, visitedNodes) == 0x130, "visitedNodes offset");
static_assert(offsetof(NavMeshSearchBase, unk158) == 0x158, "unk158 offset");
static_assert(sizeof(NavMeshSearchBase) == 0x160, "NavMeshSearchBase size");

class NavMeshSearchLOS : public NavMeshSearchBase
{
public:
    NavMeshSearchLOS();  // compared: 0x4eea10
    ~NavMeshSearchLOS() override;

    void* unk160;              // 160
    std::uint8_t unk168[0x10]; // 168
    std::uint32_t unk178;      // 178
    std::uint32_t unk17C;      // 17C
    std::uint32_t unk180;      // 180
    void* unk188;              // 188
    bool unk190;               // 190
    std::uint8_t unk191[0x17]; // 191
    std::uint32_t unk1A8;      // 1A8
    std::uint32_t unk1AC;      // 1AC
    std::uint32_t unk1B0;      // 1B0
    std::uint32_t unk1B4;      // 1B4
    std::int8_t unk1B8;        // 1B8
    void* unk1C0;              // 1C0
    void* unk1C8;              // 1C8
    void* unk1D0;              // 1D0
    float maxDistance;         // 1D8
};
static_assert(offsetof(NavMeshSearchLOS, unk160) == 0x160, "unk160 offset");
static_assert(offsetof(NavMeshSearchLOS, unk178) == 0x178, "unk178 offset");
static_assert(offsetof(NavMeshSearchLOS, unk188) == 0x188, "unk188 offset");
static_assert(offsetof(NavMeshSearchLOS, unk190) == 0x190, "unk190 offset");
static_assert(offsetof(NavMeshSearchLOS, unk1A8) == 0x1A8, "unk1A8 offset");
static_assert(offsetof(NavMeshSearchLOS, unk1B8) == 0x1B8, "unk1B8 offset");
static_assert(offsetof(NavMeshSearchLOS, unk1C0) == 0x1C0, "unk1C0 offset");
static_assert(offsetof(NavMeshSearchLOS, maxDistance) == 0x1D8, "maxDistance offset");
