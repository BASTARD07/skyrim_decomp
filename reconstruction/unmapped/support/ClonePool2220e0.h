// Source exposure: mixed (through the included headers: community headers, sibling game-code names and bodies, CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing, over the merged pool of unmapped/support/FreeFunction_221f00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CloneArray2220e0, CloneItem2220e0, ClonePool2220e0: GUESS(low) STANDIN
// a_capacity, data, capacity, unk0C, size, a_original, a_wanted, copies, unk18, original, wanted, cloning, source, a_size, a_item, Add, kPoolContext, items, lock, found, node, item: GUESS(low)
// NiObject_221f00, NiCloningProcess, Clone, MemoryManager, Instance, Allocate, BSSimpleList, BSNonReentrantSpinLock, AutoMemContext, context, SpinLockGuard_221f00, guard, IsEmpty, m_pkNext, m_item, AddHead: from the included headers, labelled there
#pragma once

#include "bscore/MemoryManager.h"
#include "FreeFunction_221f00.h"

#include <cstddef>
#include <cstdint>

// An engine array of counted pointers that is created with room for a number of elements. The merged PointerArray222890 is this array on
// base classes that FreeFunction_221f00.h has in another form, and the merged CloneArray_222540 is it without this constructor.
class CloneArray2220e0
{
public:
    explicit CloneArray2220e0(std::uint32_t a_capacity);  // callee at 0x222890, declared only
    ~CloneArray2220e0();                                   // declared only; only an exception in the constructor of the item needs it

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(sizeof(CloneArray2220e0) == 0x18, "CloneArray2220e0 size");

// The copies that are kept of one scene object. The merged Item_221f00 is this item without a constructor, and
// the merged ModelClones_222540 is it without the count and with an object that has no Clone.
struct CloneItem2220e0
{
    // Makes room for a_wanted copies and keeps a first copy, which the others are made from.
    CloneItem2220e0(NiObject_221f00* a_original, std::uint32_t a_wanted) :
        copies(a_wanted),
        unk18(a_wanted),
        original(a_original),
        wanted(a_wanted)
    {
        NiCloningProcess cloning;
        source = a_original->Clone(cloning);
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_item, std::size_t a_size) { ::operator delete(a_item, a_size); }

    CloneArray2220e0 copies;  // 00
    CloneArray2220e0 unk18;   // 18
    NiObject_221f00* source;  // 30
    NiObject_221f00* original;  // 38, only compared
    std::uint32_t    wanted;  // 40
};
static_assert(sizeof(CloneItem2220e0) == 0x48, "the size that the function allocates");

// Keeps copies of scene objects ready. The merged Pool_221f00 and ClonePools (skyrim_shared/refs/ClonePools_222540.h)
// are this pool with those items; Singleton222b20 (FreeFunction_222b20.h) has an untyped list and a
// number in place of the lock.
struct ClonePool2220e0
{
    // The merged Obj222650.h and Obj2227e0.h declare this as the free function Callee2220e0, with a number for the pool and a
    // number or an untyped pointer for the object.
    // Asks for a number of copies of an object, on top of those that were asked for before.
    void Add(NiObject_221f00* a_original, std::uint32_t a_wanted);  // compared: 0x2220e0

    static constexpr std::uint32_t kPoolContext = 0x6D;

    BSSimpleList<CloneItem2220e0*> items;  // 00
    BSNonReentrantSpinLock         lock;   // 10
};
static_assert(offsetof(ClonePool2220e0, lock) == 0x10, "ClonePool2220e0::lock offset");
