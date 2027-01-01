// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CrashLogger PDB names; sibling names, through the merged hkpWorldCallbackUtil_b69d40.h; through hkpAction_ba29d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpSimulationIsland: EXE_RTTI STANDIN; only what this function needs is declared
// dirtySimulationIslands, pendingOperationsCount, pendingBodyOperationsCount, criticalOperationsLockCount, criticalOperationsLockCountForPhantoms, criticalOperationsAllowed, blockExecutingPendingOperations, pendingOperationQueueCount: OBSERVED; names and offsets from the image's reflection data of hkpWorld
// hkpSimulationIsland::world, dirtyListIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldCallbackUtil, fireActionRemoved: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); names only, as in the merged hkpWorldCallbackUtil_b69d40.h; there the class name is the prefix of its free functions
// hkInplaceArray, storage: CRASHLOGGER_PDB(59818@2026.10.24)
// DetachAction, PutIslandOnDirtyList, UnlockCriticalOperations, Functionb5c3e0, Functionb5c400, RemoveAction_b7be10, FreeArrayBuffer, CopyItems, RemoveUnordered, kNotOnDirtyList: GUESS(low)
// a_world, a_action, a_island, a_array, a_index, a_allocator, a_buffer, a_numElements, a_to, a_toIndex, a_from, a_fromIndex, a_count, unk010, unk070, unk102, unk00, unk28: GUESS(low)
// hkpAction, hkpEntity, hkArray, hkSmallArray, g_containerHeapAllocator: from the included headers, labelled there
// Adapted bodies: UnlockCriticalOperations takes the same steps as the one in the merged hkpWorld_b54b70.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpAction_ba29d0.h"

class hkpWorld;

// Tells the listeners of a world what happened.
class hkpWorldCallbackUtil
{
public:
    static void fireActionRemoved(hkpWorld* a_world, hkpAction* a_action);  // callee at 0xb69ea0
};

// Gives the block of an array back.
template <class T>
inline void FreeArrayBuffer(hkMemoryAllocator& a_allocator, T* a_buffer, std::int32_t a_numElements)
{
    a_allocator.BufFree(a_buffer, a_numElements * static_cast<std::int32_t>(sizeof(T)));
}

// An array that starts out in its own storage and only frees a buffer it got later.
template <class T, std::int32_t N>
class hkInplaceArray : public hkArray<T>
{
public:
    hkInplaceArray()
    {
        this->_data = storage;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000u | N);
    }
    ~hkInplaceArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            FreeArrayBuffer(g_containerHeapAllocator, this->_data, this->_capacityAndFlags & 0x3FFFFFFF);
        }
    }

    T storage[N];  // 10
};

// Copies elements from a place in one array to a place in another.
template <class T>
inline void CopyItems(T* a_to, std::int32_t a_toIndex, const T* a_from, std::int32_t a_fromIndex, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; i++) {
        a_to[a_toIndex + i] = a_from[a_fromIndex + i];
    }
}

// Takes one element out; the last one moves into its place.
template <class T>
inline void RemoveUnordered(hkSmallArray<T>& a_array, std::int32_t a_index)
{
    a_array.size--;
    CopyItems(a_array.data, a_index, a_array.data, a_array.size, 1);
}

// A group of bodies that are simulated together.
class hkpSimulationIsland
{
public:
    static constexpr std::uint16_t kNotOnDirtyList = 0xFFFF;

    void RemoveAction_b7be10(hkpAction* a_action);  // callee at 0xb7be10

    std::uint8_t  unk00[0x20];     // 00
    hkpWorld*     world;           // 20
    std::uint8_t  unk28[0x6];      // 28
    std::uint16_t dirtyListIndex;  // 2E
};
static_assert(offsetof(hkpSimulationIsland, dirtyListIndex) == 0x2E, "dirtyListIndex offset");

class hkpWorld : public hkReferencedObject
{
public:
    // Takes an action out of the world and out of the entities it works on.
    void DetachAction(hkpAction* a_action);  // compared: 0xb55e60

    // An island is on the list at most once.
    void PutIslandOnDirtyList(hkpSimulationIsland* a_island)
    {
        if (a_island->dirtyListIndex == hkpSimulationIsland::kNotOnDirtyList) {
            a_island->dirtyListIndex = static_cast<std::uint16_t>(dirtySimulationIslands._size);
            dirtySimulationIslands.PushBack(g_containerHeapAllocator, a_island);
        }
    }

    // Leaves the critical part; the last one out carries out what was put off.
    void UnlockCriticalOperations()
    {
        if (--criticalOperationsLockCount == 0) {
            if (!blockExecutingPendingOperations) {
                if (pendingOperationsCount) {
                    Functionb5c3e0();
                }
                if (pendingOperationQueueCount == 1 && pendingBodyOperationsCount) {
                    Functionb5c400();
                }
            }
        }
    }

    void Functionb5c3e0();  // callee at 0xb5c3e0
    void Functionb5c400();  // callee at 0xb5c400

    std::uint8_t                  unk010[0x50];                     // 010
    hkArray<hkpSimulationIsland*> dirtySimulationIslands;           // 060
    std::uint8_t                  unk070[0x80];                     // 070
    std::int32_t                  pendingOperationsCount;           // 0F0
    std::int32_t                  pendingBodyOperationsCount;       // 0F4
    std::int32_t                  criticalOperationsLockCount;      // 0F8
    std::int32_t                  criticalOperationsLockCountForPhantoms;  // 0FC
    hkBool                        blockExecutingPendingOperations;  // 100
    hkBool                        criticalOperationsAllowed;        // 101
    std::uint8_t                  unk102[0xE];                      // 102
    std::int32_t                  pendingOperationQueueCount;       // 110
};
static_assert(offsetof(hkpWorld, pendingOperationsCount) == 0xF0, "pendingOperationsCount offset");
static_assert(offsetof(hkpWorld, pendingOperationQueueCount) == 0x110, "pendingOperationQueueCount offset");
