// Source exposure: mixed (community declarations; the pinned image listing; through the included headers, the sources named there; sibling sources cited for a resemblance or by way of merged headers only).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSScrapArrayAllocator, BSTArrayHeapAllocator, BSTArrayBase, Functor, AddUninitialized, SetAllocSize, QAllocSize, QSize, Clear, kNoIndex, BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, ActorHandle, ActorRefPtr: from skyrim/ai/BSPointerHandleManagerInterface.h and what it includes, labelled there
// NiPointer, NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator=, NiPointer::get, NiPointer::_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); given again for Actor, whose copy stores the pointer twice
// NiPointer::Attach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of skyrim_shared/refs/BSPointerHandle_2e7400.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 (NiPointer::Attach and the copy constructor, by way of skyrim_shared/refs/BSPointerHandle_2e7400.h; the file itself was not opened; CC0-1.0)
// a_object, a_rhs: GUESS(low)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the reference count is used
// ActorArray, TESFormPart7c1d20, TESFormPart7c1d20::unk08, Entry7c1d20, Entry7c1d20::handle, Entry7c1d20::unk04, Entry7c1d20::GetHandle, StoreActor, AddActor, Max, Obj7c1d20, Obj7c1d20::Function7c1d20, Obj7c1d20::unk000, Obj7c1d20::entries, a_slot, a_actor, a_array, a_out, a, b: GUESS(low)
// Adapted bodies: StoreActor and AddActor, after StoreReference and AddReference of the merged skyrim_shared/world/CellReferenceTable_995750.h; NiPointer<Actor>, after NiPointer of the merged skyrim_shared/refs/BSPointerHandle_2e7400.h; NiPointer::NiPointer and NiPointer::operator= have the shape of those of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tilerect_ob1_variant.cpp:45 resembles NiPointer::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/mtrenderingsystem_o2_variant.cpp:139 resembles NiPointer::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/speedtree/treeengine_ob1_variant.cpp:1728 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b00000_o2.cpp:7381 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_b_o2_mnipoint3.cpp:151 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleManagerInterface.h"

// Stands for the bases in front of the reference count.
class TESFormPart7c1d20
{
public:
    virtual ~TESFormPart7c1d20();

    std::uint8_t unk08[0x18];  // 08
};

// An actor; only its reference count is used.
class Actor : public TESFormPart7c1d20, public BSHandleRefObject
{
};

// A counted pointer to an actor.
// NOTE: original: a copy stores the pointer twice, here and in Attach, as in skyrim_shared/refs/BSPointerHandle_2e7400.h.
template <>
class NiPointer<Actor>
{
public:
    NiPointer() : _ptr(nullptr) {}
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr) { Attach(a_rhs._ptr); }
    // Gives the use back; own body at 0x18eb20.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(Actor* a_rhs)
    {
        if (_ptr != a_rhs) {
            Actor* const old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
    Actor* operator->() const { return _ptr; }

    // Takes a use of the object and keeps it.
    void Attach(Actor* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        _ptr = a_object;
    }

    Actor* get() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    Actor* _ptr;  // 00
};

using ActorArray = BSTArray<Actor*, BSScrapArrayAllocator>;

// One record of the list; only its handle is read here.
struct Entry7c1d20
{
    ActorHandle  handle;       // 00
    std::uint8_t unk04[0x3C];  // 04

    ActorHandle GetHandle() const { return handle; }
};

// Writes the plain pointer of a counted actor into a slot.
inline void StoreActor(Actor*& a_slot, ActorRefPtr a_actor) { a_slot = a_actor.get(); }

// Appends the plain pointer of a counted actor; returns its index, or kNoIndex without room.
inline std::uint32_t AddActor(ActorArray& a_array, ActorRefPtr a_actor)
{
    const std::uint32_t index = a_array.AddUninitialized(ActorArray::Functor(&a_array), a_array.QAllocSize(), sizeof(Actor*));
    if (index != BSTArrayBase::kNoIndex) {
        StoreActor(a_array[index], a_actor);
    }
    return index;
}

// The larger of two values.
template <class T>
inline const T& Max(const T& a, const T& b)
{
    return b > a ? b : a;
}

// The owner of the list; its class is not identified.
class Obj7c1d20
{
public:
    void Function7c1d20(ActorArray& a_out);  // compared: 0x7c1d20

    std::uint8_t          unk000[0x100];  // 000
    BSTArray<Entry7c1d20, BSTArrayHeapAllocator> entries;  // 100
};
static_assert(sizeof(Entry7c1d20) == 0x40, "Entry7c1d20 size");
static_assert(offsetof(Obj7c1d20, entries) == 0x100, "Obj7c1d20::entries offset");
