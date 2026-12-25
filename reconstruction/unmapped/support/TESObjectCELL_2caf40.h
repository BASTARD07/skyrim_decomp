// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; shared header bscore/AutoMemContext.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation named in the .cpp; stand-in declarations come from it too.
// context: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// spPortalGraph, uiWorldID, formID, sCellFlags, pWorldSpace, pLoadedData, m_uiRefCount, m_pObject: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// CreatePortalGraph, IncRefCount, DecRefCount, DeleteThis: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// TESObjectCELL_2caf40, BSPortalGraph_2caf40, TESWorldSpace_2caf40, LOADED_CELL_DATA_2caf40, NiRefObject_2caf40, NiPointer_2caf40: GUESS(low)
// kPortalGraphContext, worldID, a_size, unk00, unk10, unk18, unk42: GUESS(low)
// MemoryManager_2caf40, GetSingleton, Allocate, UpdateInitState, g_memoryManager_369a810, g_memoryManagerGuard_369ac98, a_object, previous, a_alignment, a_aligned, a_buffer, a_initFence: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/AutoMemContext.h"

extern char          g_memoryManager_369a810;
extern std::uint32_t g_memoryManagerGuard_369ac98;

// The engine's memory manager.
class MemoryManager_2caf40
{
public:
    // Gives the one memory manager, set up on first use.
    static MemoryManager_2caf40& GetSingleton()
    {
        if (g_memoryManagerGuard_369ac98 != 2) {
            UpdateInitState(&g_memoryManager_369a810, &g_memoryManagerGuard_369ac98);
        }
        return *reinterpret_cast<MemoryManager_2caf40*>(&g_memoryManager_369a810);
    }
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

protected:
    static void UpdateInitState(char* a_buffer, std::uint32_t* a_initFence);
};

// An object with a count of the references to it.
class NiRefObject_2caf40
{
public:
    virtual ~NiRefObject_2caf40();
    virtual void DeleteThis();

    // Adds one reference.
    void IncRefCount()
    {
        // The count is shared between threads.
        _InterlockedIncrement(&m_uiRefCount);
    }

    // Removes one reference and deletes the object after the last one.
    void DecRefCount()
    {
        // The count is shared between threads.
        if (_InterlockedDecrement(&m_uiRefCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: a reference count that several threads change, declared volatile as refCount in bscore/BSHandleRefObject.h of main is.
    volatile long m_uiRefCount;  // 08
};

// A pointer that holds one reference to its object.
template <class T>
class NiPointer_2caf40
{
public:
    // Takes a reference to the new object before letting go of the old one.
    NiPointer_2caf40& operator=(T* a_object)
    {
        if (m_pObject != a_object) {
            T* previous = m_pObject;
            if (a_object) {
                a_object->IncRefCount();
            }
            m_pObject = a_object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    // Gives the object held.
    operator T*() const
    {
        return m_pObject;
    }

    // Reaches the members of the object held.
    T* operator->() const
    {
        return m_pObject;
    }

    T* m_pObject;  // 00
};

// The part of a portal graph that names the world it belongs to.
class BSPortalGraph_2caf40 : public NiRefObject_2caf40
{
public:
    BSPortalGraph_2caf40();

    // Gets the object from the memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager_2caf40::GetSingleton().Allocate(a_size, 0, false);
    }

    std::uint8_t  unk10[0xC0 - 0x10];  // 10
    std::uint32_t uiWorldID;           // C0
};
static_assert(sizeof(BSPortalGraph_2caf40) == 0xC8, "BSPortalGraph_2caf40 size");

// A world space, which can make a portal graph.
class TESWorldSpace_2caf40
{
public:
    BSPortalGraph_2caf40* CreatePortalGraph();
};

// The loaded data of a cell, of which only the portal graph is used.
struct LOADED_CELL_DATA_2caf40
{
    NiPointer_2caf40<BSPortalGraph_2caf40> spPortalGraph;  // 00
};

// A cell of the game world.
class TESObjectCELL_2caf40
{
public:
    static constexpr std::uint32_t kPortalGraphContext = 0x1A;

    BSPortalGraph_2caf40* CreatePortalGraph();

    std::uint8_t             unk00[0x14];         // 00
    std::uint32_t            formID;              // 14
    std::uint8_t             unk18[0x40 - 0x18];  // 18
    std::uint16_t            sCellFlags;          // 40
    std::uint8_t             unk42[0x128 - 0x42];  // 42
    TESWorldSpace_2caf40*    pWorldSpace;         // 128
    LOADED_CELL_DATA_2caf40* pLoadedData;         // 130
};
static_assert(sizeof(TESObjectCELL_2caf40) == 0x138, "TESObjectCELL_2caf40 size");
