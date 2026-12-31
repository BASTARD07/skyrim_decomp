// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, object, extraLists, countDelta, TESBoundObject, ExtraDataList, BSSimpleList, item, next, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManager369a810, g_heapGuard369ac98, InitMemoryManager, boundObject, count, unk14: GUESS(low)
// Adapted bodies: none
#pragma once

#include "InventoryEntryData.h"

#include <cstddef>
#include <cstdint>

// MemoryManager: STANDIN GUESS(low); the allocator object used here, with its once-init guard
class MemoryManager
{
public:
    void* Allocate(std::uint32_t size, std::int32_t alignment, bool alignmentRequired);
};
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_heapGuard369ac98;
void InitMemoryManager(MemoryManager* manager, std::uint32_t* guard);

// A singly linked list whose head node is stored in place.
template <class T>
class BSSimpleList
{
public:
    static void* operator new(std::size_t size)
    {
        if (g_heapGuard369ac98 != 2) {
            InitMemoryManager(&g_memoryManager369a810, &g_heapGuard369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    BSSimpleList() :
        item(),
        next(nullptr)
    {
    }

    // 00
    T item;
    // 08
    BSSimpleList* next;
};
