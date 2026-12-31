// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through BSSpinLockGuard_9c2260.h).
// Code origin: original reconstruction written from the pinned image listing; uses the merged bscore/BSSpinLockGuard_9c2260.h and adapts NavmeshMap_7b5b90::Insert_7b5b90 from gamebryo/nimain/Owner7b64f0.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7b5b90, MemoryManager_7b5b90, AllocatorFunctor_7b5b90, HeapArrayFunctor_7b5b90, ArrayStorage_7b5b90, ArrayBase_7b5b90, Sphere_7b5b90, SphereArray_7b5b90, NavmeshEntry_7b5b90, MapEntry_7b5b90, NavmeshMap_7b5b90, PathingLocation_7b5b90, Manager_7b5b90, g_memoryManager_7b5b90, g_memoryManagerState_7b5b90, g_maxDist_7b5b90, HashPointer_7b5b90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_9c2260.h"

struct MemoryManager_7b5b90
{
    void  Init_7b5b90(std::uint32_t* a_state);                                              // callee: 0xcde810
    void* Allocate_7b5b90(std::size_t a_size, std::int32_t a_align, bool a_alignRequired);  // callee: 0xcde250
};

extern MemoryManager_7b5b90 g_memoryManager_7b5b90;       // data: 0x369a810
extern std::uint32_t        g_memoryManagerState_7b5b90;  // data: 0x369ac98
extern float                g_maxDist_7b5b90;             // data: 0x20b8a00

struct AllocatorFunctor_7b5b90
{
    virtual ~AllocatorFunctor_7b5b90() {}
};

struct ArrayStorage_7b5b90
{
    ArrayStorage_7b5b90();   // callee: 0xce0cb0
    ~ArrayStorage_7b5b90();  // callee: 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayStorage_7b5b90) == 0x10, "ArrayStorage_7b5b90 size");

struct HeapArrayFunctor_7b5b90 : AllocatorFunctor_7b5b90
{
    explicit HeapArrayFunctor_7b5b90(ArrayStorage_7b5b90* a_owner) :
        owner(a_owner)
    {}
    ~HeapArrayFunctor_7b5b90() override {}  // vtable: 0x17e16e8, unwind: 0x10fd00

    ArrayStorage_7b5b90* owner;  // 08
};
static_assert(sizeof(HeapArrayFunctor_7b5b90) == 0x10, "HeapArrayFunctor_7b5b90 size");

struct ArrayBase_7b5b90
{
    ArrayBase_7b5b90();  // callee: 0xce0970

    std::uint32_t AddUninitialized_7b5b90(
        const AllocatorFunctor_7b5b90& a_functor,
        std::uint32_t a_capacity,
        std::uint32_t a_elemSize);  // callee: 0xce0a20

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase_7b5b90) == 0x8, "ArrayBase_7b5b90 size");

struct Sphere_7b5b90
{
    float x;       // 00
    float y;       // 04
    float z;       // 08
    float radius;  // 0C
};
static_assert(sizeof(Sphere_7b5b90) == 0x10, "Sphere_7b5b90 size");

struct SphereArray_7b5b90 : ArrayStorage_7b5b90, ArrayBase_7b5b90
{
    Sphere_7b5b90* Data_7b5b90() const
    {
        return static_cast<Sphere_7b5b90*>(data);
    }
};
static_assert(sizeof(SphereArray_7b5b90) == 0x18, "SphereArray_7b5b90 size");

struct NavmeshEntry_7b5b90
{
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState_7b5b90 != 2) {
            g_memoryManager_7b5b90.Init_7b5b90(&g_memoryManagerState_7b5b90);
        }
        return g_memoryManager_7b5b90.Allocate_7b5b90(a_size, 0, false);
    }

    static void operator delete(void* a_ptr, std::size_t a_size);  // sized delete at 0x15a743c, declared only

    explicit NavmeshEntry_7b5b90(void* a_navmesh) :
        navmesh18(a_navmesh)
    {}

    SphereArray_7b5b90 spheres;    // 00
    void*              navmesh18;  // 18
};
static_assert(sizeof(NavmeshEntry_7b5b90) == 0x20, "NavmeshEntry_7b5b90 size");

void HashPointer_7b5b90(std::uint32_t* a_hashOut, const void* a_key);  // callee: 0xce25f0

struct MapEntry_7b5b90
{
    void*                key;    // 00
    NavmeshEntry_7b5b90* value;  // 08
    MapEntry_7b5b90*     next;   // 10
};
static_assert(sizeof(MapEntry_7b5b90) == 0x18, "MapEntry_7b5b90 size");

struct NavmeshMap_7b5b90
{
    static void SetEntry_7b5b90(
        MapEntry_7b5b90* a_slot,
        void* const& a_key,
        NavmeshEntry_7b5b90* const& a_value,
        MapEntry_7b5b90* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    MapEntry_7b5b90* GetNewEntry_7b5b90(MapEntry_7b5b90* a_table)
    {
        MapEntry_7b5b90* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                MapEntry_7b5b90* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow_7b5b90();

    bool Find_7b5b90(const void* a_key, NavmeshEntry_7b5b90*& a_out) const
    {
        std::uint32_t hash;
        HashPointer_7b5b90(&hash, a_key);
        MapEntry_7b5b90* table = entries;
        if (table != nullptr) {
            MapEntry_7b5b90* slot = &table[hash & (capacity - 1)];
            if (slot->next != nullptr) {
                do {
                    if (slot->key == a_key) {
                        a_out = slot->value;
                        return true;
                    }
                    slot = slot->next;
                } while (slot != sentinel);
            }
        }
        return false;
    }

    bool Insert_7b5b90(void* const& a_key, NavmeshEntry_7b5b90* const& a_value, bool*)
    {
        std::uint32_t hash;
        HashPointer_7b5b90(&hash, a_key);
        for (;;) {
            MapEntry_7b5b90* table = entries;
            if (table != nullptr) {
                MapEntry_7b5b90* bucket = &table[hash & (capacity - 1)];
                if (bucket->next == nullptr) {
                    SetEntry_7b5b90(bucket, a_key, a_value, sentinel);
                    --freeCount;
                    return true;
                }

                MapEntry_7b5b90* cursor = bucket;
                do {
                    if (cursor->key == a_key) {
                        cursor->value = a_value;
                        return true;
                    }
                    cursor = cursor->next;
                } while (cursor != sentinel);

                MapEntry_7b5b90* freeSlot = GetNewEntry_7b5b90(table);
                if (freeSlot != nullptr) {
                    std::uint32_t existingHash;
                    HashPointer_7b5b90(&existingHash, bucket->key);
                    MapEntry_7b5b90* home = &table[existingHash & (capacity - 1)];
                    if (bucket == home) {
                        SetEntry_7b5b90(freeSlot, a_key, a_value, bucket->next);
                        bucket->next = freeSlot;
                    } else {
                        MapEntry_7b5b90* prev = home;
                        while (prev->next != bucket) {
                            prev = prev->next;
                        }
                        *freeSlot = *bucket;
                        prev->next = freeSlot;
                        SetEntry_7b5b90(bucket, a_key, a_value, sentinel);
                    }
                    return true;
                }
            }
            Grow_7b5b90();
        }
    }

    bool SetAt_7b5b90(void* const& a_key, NavmeshEntry_7b5b90* const& a_value)
    {
        bool replaced;
        return Insert_7b5b90(a_key, a_value, &replaced);
    }

    std::uint32_t    unk00;      // 00
    std::uint32_t    capacity;   // 04
    std::uint32_t    freeCount;  // 08
    std::uint32_t    lastFree;   // 0C
    MapEntry_7b5b90* sentinel;   // 10
    std::uint64_t    unk18;      // 18
    MapEntry_7b5b90* entries;    // 20
};
static_assert(sizeof(NavmeshMap_7b5b90) == 0x28, "NavmeshMap_7b5b90 size");

struct PathingLocation_7b5b90
{
    bool  Validate_7b5b90();            // callee: 0x11b7b20
    void* GetBestNavMeshInfo_7b5b90();  // callee: 0x11b6dc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Manager_7b5b90
{
    std::uint8_t      unk00[0x20];  // 00
    NavmeshMap_7b5b90 map20;        // 20
    BSSpinLock        lock48;       // 48
};
static_assert(offsetof(Manager_7b5b90, map20) == 0x20, "Manager_7b5b90::map20");
static_assert(offsetof(Manager_7b5b90, lock48) == 0x48, "Manager_7b5b90::lock48");

void Function7b5b90(
    Manager_7b5b90* a_self,
    PathingLocation_7b5b90* a_loc,
    float a_radius);  // compared: 0x7b5b90
