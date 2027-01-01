// Source exposure: mixed (Fallout 4 sibling; community declarations; CrashLogger PDB names; merged units of this project; the executable's run-time type information; the pinned image listing; through the included headers, the sources named there).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405bb9c0.cpp:60
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14279b4e0.cpp:124 resembles iterator::operator* (found by the origin check after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14279b4e0.cpp:125 resembles iterator::operator++ (found by the origin check after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (found by the origin check after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:607 resembles BSTArray::begin (found by the origin check after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:608 resembles BSTArray::end (found by the origin check after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:270 resembles BSTArray::DestructItems (found by the origin check after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142814ee0.cpp:154 resembles BSTArray::Clear (found by the origin check after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:241 resembles BSTArray::Remove (found by the origin check after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:163 resembles BSTArray::Remove (found by a similarity scan after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a3d8e0.cpp:18 resembles BSTArray::IndexOf (found by the origin check after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402f4c00.cpp:33 resembles iterator::operator* (found by the origin check after drafting; nothing was adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402f4c00.cpp:34 resembles iterator::operator++ (found by the origin check after drafting; nothing was adapted)
// Adapted bodies: BSTArray::begin, ::end, ::DestructItems, ::Clear, ::Remove, ::Erase and BSTArray::iterator, from the merged bscore/BSTArray_301750.h, changed to destroy the elements they drop; BSTArray::IndexOf, from the merged bscore/ErasableArray190370.h
// BSTArray is declared here because Clear() and Remove in bscore/BSTArray_301750.h do not destroy elements, and the image releases the actors it drops
// The base classes of TESObjectCELL and Actor: EXE_RTTI
// Main, TESObjectCELL, CellState, kAttached, cellState, IsAttached, Actor, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size, data, begin, end: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::iterator, Clear, Erase, index, items: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// Main::Function65c730, IndexOf, p, DestructItems, Remove, it, actor, g_actors3230788, GuardGlobal_323042c, every unk name, every parameter: GUESS(low)
// TESFullName: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState, ActorValueOwner, BSFixedString, BSTEventSink, BaseFormComponent, IPostAnimationChannelUpdateFunctor, MagicTarget, TESObjectREFR, Get3D2, parentCell: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

// The name of a form. Partial view: its own slots are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// Partial view: only the state of the cell is declared.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum class CellState : std::uint8_t
    {
        kAttached = 7
    };

    // Whether the cell is part of the shown world.
    bool IsAttached() const { return cellState == CellState::kAttached; }

    std::uint8_t unk30[0x14];  // 30
    CellState    cellState;  // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

// Partial view: the members of the actor are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};

// The element count of an engine array, and the work that does not depend on the type of the elements.
class BSTArrayBase
{
public:
    // Moves a_count elements from index a_from to index a_to and so closes the gap between them.
    void RemoveElements(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_elementSize);  // callee at 0xce0980

    std::uint32_t _size;  // 00
};

// An engine array of T on the heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // A place in the array.
    class iterator
    {
    public:
        explicit iterator(T* a_ptr) : p(a_ptr) {}
        iterator(const iterator& a_rhs) : p(a_rhs.p) {}
        ~iterator() {}  // empty in the merged array header as well

        T& operator*() const { return *p; }

        // Steps to the next element.
        iterator& operator++()
        {
            ++p;
            return *this;
        }

        bool operator!=(const iterator& a_rhs) const { return p != a_rhs.p; }

        T* p;  // 00
    };

    // The elements.
    T* data() const { return static_cast<T*>(_data); }

    // The place of the first element, or a null place in an empty array.
    iterator begin() { return iterator(_size == 0 ? nullptr : data()); }

    // The place after the last element, or a null place in an empty array.
    iterator end() { return iterator(_size == 0 ? nullptr : data() + _size); }

    // Destroys a run of elements.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* const items = data() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~T();
        }
    }

    // Destroys all elements and keeps the storage.
    void Clear()
    {
        if (data()) {
            DestructItems(0, _size);
            _size = 0;
        }
    }

    // Takes a number of elements out, starting at an index.
    void Remove(std::uint32_t a_index, std::uint32_t a_count)
    {
        if (a_count == _size) {
            Clear();
        } else {
            DestructItems(a_index, a_count);
            RemoveElements(data(), a_index, a_index + a_count, _size - a_index - a_count, sizeof(T));
            _size -= a_count;
        }
    }

    // The index of the element at a place.
    std::uint32_t IndexOf(iterator a_iter) const { return static_cast<std::uint32_t>(a_iter.p - data()); }

    // Takes the element at a place out; returns the place of the element that followed it, or a null place once the array is empty.
    iterator Erase(iterator a_iter)
    {
        const std::uint32_t index = IndexOf(a_iter);
        Remove(index, 1);
        return iterator(_size == 0 ? nullptr : data() + index);
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

extern BSTArray<NiPointer<Actor>> g_actors3230788;  // data at 0x3230788
extern std::uint32_t              GuardGlobal_323042c;   // data at 0x323042c

// The game itself.
class Main
{
public:
    static void Function65c730();  // compared: 0x65c730
};
