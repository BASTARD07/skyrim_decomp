// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NavMesh, NavMesh::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshLink, NavMeshStorage, NavMeshCount, NavMeshLinks, NavMeshIndices, NavMeshOrder, NavMeshTable, NavMeshContext, NavMeshOwner, NavMeshToggle, NavMeshFindOwner, NavMeshDetach, NavMeshCollect, NavMeshRemove, NavMeshSort, NavMeshAppend, NavMeshReleaseLinks, NavMeshReleaseIndices, NavMeshPartition, NavMeshOrder::operator(), ~NavMeshStorage, ~NavMeshCount, ~NavMeshLinks, ~NavMeshIndices, g_NavMeshContext, g_NavMeshInspect, g_NavMeshRepair, table, beforeFlags, linkTail, flags, slots, mark, first, second, linkPrefix, data, capacity, size, count, storage, reserved, allocator, NavMeshIsDetached, NavMeshShouldCollect, index: GUESS(low)
#pragma once

#include <cstdint>

struct NavMeshLink
{
    unsigned linkPrefix;
    std::uint16_t first;
    std::uint16_t second;
    std::uint64_t linkTail;
};

struct NavMeshCount
{
    unsigned size;
    NavMeshCount();
    ~NavMeshCount();
};

struct NavMeshStorage
{
    NavMeshLink* data;
    std::uint64_t capacity;
    NavMeshStorage();
    ~NavMeshStorage();
};

struct NavMeshLinks;
struct NavMeshIndices;
void NavMeshReleaseLinks(NavMeshLinks*);
void NavMeshReleaseIndices(NavMeshIndices*);

struct NavMeshLinks
{
    NavMeshStorage storage;
    NavMeshCount count;

    ~NavMeshLinks()
    {
        if (storage.data) {
            NavMeshReleaseLinks(this);
            count.size = 0;
        }
    }
};

struct NavMeshOrder
{
    bool operator()(std::uint16_t first, std::uint16_t second) const
    {
        return first > second;
    }
};

struct NavMeshIndices
{
    void* allocator = nullptr;
    std::uint16_t* data = nullptr;
    unsigned capacity = 0;
    unsigned reserved;
    NavMeshCount count;

    void NavMeshAppend(const std::uint16_t& index);
    void NavMeshSort(NavMeshOrder& order, unsigned first, unsigned last);

    ~NavMeshIndices()
    {
        if (data) {
            NavMeshReleaseIndices(this);
            count.size = 0;
        }
    }
};

struct NavMeshContext;
struct NavMeshTable
{
    void (*slots[36])();
    void (*mark)(void*, bool);
};

struct NavMeshOwner
{
    const NavMeshTable* table;
};

extern NavMeshContext* g_NavMeshContext;
extern bool g_NavMeshInspect;
extern bool g_NavMeshRepair;

NavMeshOwner* NavMeshFindOwner(NavMeshContext*);
void NavMeshToggle(unsigned, bool);

class NavMesh
{
public:
    void InitItemImpl();
    void NavMeshDetach(void*, bool);
    void NavMeshCollect(bool, NavMeshLinks*);
    void NavMeshRemove(std::uint16_t index);

    const NavMeshTable* table;
    std::uint64_t beforeFlags;
    unsigned flags;

    bool NavMeshIsDetached() const { return (flags >> 5) & 1; }
    bool NavMeshShouldCollect() const { return (flags >> 1) & 1; }
};
