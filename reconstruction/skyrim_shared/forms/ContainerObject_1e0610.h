// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing. The records were moved here from skyrim_shared/forms/TESContainer_1e0610.h, so that skyrim_shared/forms/TESObjectCONT_281550.h can use them too; their code is unchanged.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14014eba0.cpp:30
// CONTAINER_OBJECT_FILE, objectID, count, ContainerObject, object, extra: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContainerSlot1e0610, kContainerMemoryContext, a_size, a_block: GUESS(low) STANDIN
// MemoryManager: declared in bscore/MemoryManager.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESBoundObject;
struct ContainerItemExtra;

// One container entry as a plugin file stores it.
struct CONTAINER_OBJECT_FILE
{
    std::uint32_t objectID;  // 00
    std::int32_t  count;     // 04
};

// One entry of a container. The object member holds the form ID until the forms are linked.
struct ContainerObject
{
    ContainerObject() : count(1), object(nullptr), extra(nullptr) {}

    // Takes the memory from the memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    // Gives the memory back to the memory manager.
    static void  operator delete(void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

    std::int32_t count;  // 00
    union
    {
        TESBoundObject* object;
        std::uint64_t   objectID;
    };                          // 08
    ContainerItemExtra* extra;  // 10
};
static_assert(sizeof(ContainerObject) == 0x18, "ContainerObject size");

// One element of the entry table, which lives on the engine heap.
struct ContainerSlot1e0610
{
    // Takes the memory from the memory manager.
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    // Gives the memory back to the memory manager.
    static void  operator delete[](void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

    ContainerObject* object;  // 00
};

constexpr std::uint32_t kContainerMemoryContext = 0x65;
