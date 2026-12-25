// Source exposure: mixed (community declarations; solved units; sibling decompilations, only as names and places the origin check reports; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies named in the .cpp, which follow a community and a solved one
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMeshParticleSystem, NiParticleSystem, NiParticles, NiPSysModifier, NiRefObject, modifierList, time, updateControllers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiRefObject::~NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTPointerList, NiTListItem, NiTPointerAllocator, AllocNode, AntiBloatAllocator, Deallocate, next, prev, data, element, head, tail, allocator, size, a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticleSystem::~NiParticleSystem: GUESS(low); the destructor that lets go of the members of this class and goes on to the NiParticles one; it could equally be the one of the derived class, which adds nothing to release
// NiParticleSystem::NiParticleSystem: GUESS(low); declared only
// NiMeshParticleSystem::NiMeshParticleSystem: CRASHLOGGER_PDB(59818@2026.10.24)
// unk0C, unk10, item, old, count: GUESS(low)
// unk180: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_1_f4.cpp:180 resembles NiMeshParticleSystem::NiMeshParticleSystem (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Gives up one reference; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiPSysModifier : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    // Releases the object still held.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Lets go of the object held, if there is one.
    NiPointer& operator=(std::nullptr_t)
    {
        T* old = _ptr;
        if (old) {
            _ptr = nullptr;
            old->DecRefCount();
        }
        return *this;
    }

    T* _ptr;  // 00
};

template <class T>
struct NiTListItem
{
    NiTListItem* next;     // 00
    NiTListItem* prev;     // 08
    T            element;  // 10
};

// Hands out list items as plain memory; the element type is not known to it.
template <class T>
class NiTPointerAllocator
{
public:
    struct AllocNode
    {
        AllocNode* next;     // 00
        void*      data;     // 08
        T          element;  // 10
    };

    // Gives the memory of one item back.
    void Deallocate(void* a_ptr) { delete static_cast<AllocNode*>(a_ptr); }
};

// A linked list of elements the list lets go of itself.
template <class T>
class NiTPointerList
{
public:
    // Drops every element and its item, then resets the list.
    ~NiTPointerList()
    {
        NiTListItem<T>* item = head;
        while (item) {
            NiTListItem<T>* old = item;
            item = item->next;
            old->element = nullptr;
            allocator.Deallocate(old);
        }
        allocator.size = 0;
        head = nullptr;
        tail = nullptr;
    }

    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08

    // The allocator together with the item count.
    struct AntiBloatAllocator : public NiTPointerAllocator<std::uintptr_t>
    {
        std::uint32_t size;  // 00
    };
    AntiBloatAllocator allocator;  // 10
};
static_assert(sizeof(NiTPointerList<NiPointer<NiPSysModifier>>) == 0x18, "NiTPointerList size");

class NiParticles : public NiRefObject
{
public:
    ~NiParticles() override;  // callee at 0xf05520

    std::uint8_t unk10[0x158];  // 010
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");

class NiParticleSystem : public NiParticles
{
public:
    NiParticleSystem();
    // The destructor is implicit; compared: 0xf9ea90

    NiTPointerList<NiPointer<NiPSysModifier>> modifierList;  // 168
    std::uint8_t                              unk180[0x18];  // 180
};
static_assert(offsetof(NiParticleSystem, modifierList) == 0x168, "NiParticleSystem::modifierList offset");
static_assert(sizeof(NiParticleSystem) == 0x198, "NiParticleSystem size");

class NiMeshParticleSystem : public NiParticleSystem
{
public:
    NiMeshParticleSystem();
    // The destructor is implicit.

    float time;               // 198
    bool  updateControllers;  // 19C
};
static_assert(sizeof(NiMeshParticleSystem) == 0x1A0, "NiMeshParticleSystem size");
