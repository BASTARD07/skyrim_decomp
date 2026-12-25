// Source exposure: mixed (community headers; sibling sources; merged units; the pinned image listing).
// Code origin: declarations follow the community headers; the small bodies follow the units named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4.cpp:184
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, NiPointer::get, _ptr, NiRTTI, GetRTTI, NiObject, NiNode, BSTArray, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size, BSTempEffect, BSTempEffectSimpleDecal, BGSDecalNode, BGSDecalEmitter, BGSDecalManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// lifetime, cell, age, initialized, effectID, permanent, unk32, decals, isSkinned, decalCountCurrentFrame, skinDecalCountCurrentFrame, decalCount, skinDecalCount, unk14, decalEmitters, decalNodes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDecalManager::SaveAllDecals, StartVariableSizedValue, SaveVariableSizedValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::begin, BSTArray::end, BSTArray::empty, NiPointer::a_rhs, BGSDecalManager::unk00, unk38, unk40, unk44, effect3D, unk50, BSGeometry, unk30, unk31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_simpleDecalRTTI, Function4b3e60, a_buffer, a_value, a_position, a_object, a_index, a_item, remaining, Iterator, Iterator::a_rhs, item, ItemAt, rbegin, rend, unk0C, unk010, node, effect, decal, count, sizePosition, position, last, it, lastEffect: GUESS(low)
// Adapted bodies: NiRefObject and NiPointer follow the merged gamebryo/nimain/NiPointer.h; Iterator, rbegin and rend follow the merged skyrim/interface/MenuTopicManager_5f0ec0.h; begin and end follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 and :493 (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_6_f4.cpp:43 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403bdd10.cpp:110 resembles Iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140604520.cpp:43 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSDecalEmitter;
class BSGeometry;
class TESObjectCELL;

// The save game being written.
class BGSSaveGameBuffer
{
public:
    // Reserves room for a number and returns its position.
    std::uint32_t StartVariableSizedValue();  // callee at 0x639c70

    // Writes a number into the room reserved before.
    void SaveVariableSizedValue(std::uint32_t a_value, std::uint32_t a_position);  // callee at 0x639de0
};

// A reference-counted object. Partial view.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one more reference.
    void IncRefCount()
    {
        // The count is shared between threads, so it changes atomically.
        _InterlockedIncrement(&_refCount);
    }

    // Drops one reference; the last one deletes the object.
    void DecRefCount()
    {
        // The count is shared between threads, so it changes atomically.
        const long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: declared volatile in the community NiRefObject and changed by several threads
    volatile long _refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to an object.
template <class T>
class NiPointer
{
public:
    // Takes one reference to the object, which may be null.
    explicit NiPointer(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        _ptr = a_object;
    }

    // Shares the object of another pointer.
    NiPointer(const NiPointer& a_rhs) : NiPointer(a_rhs._ptr) {}

    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // The held object, which may be null.
    T* get() const { return _ptr; }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};

// The runtime type record of a class.
class NiRTTI;

// guess: the runtime type record of BSTempEffectSimpleDecal, the class whose members are read after the test.
extern const NiRTTI g_simpleDecalRTTI;  // rva: 0x31ecc20

// Partial view: only the first virtual functions are declared.
class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
};

// An engine array. Partial view.
template <class T>
class BSTArray
{
public:
    // The first element's place.
    T* data() const { return _data; }

    // The element at an index.
    T& operator[](std::uint32_t a_index) const { return _data[a_index]; }

    // The number of elements.
    std::uint32_t size() const { return _size; }

    // Tells whether there are no elements.
    bool empty() const { return _size == 0; }

    // A position in the array. An empty array has null positions only.
    struct Iterator
    {
        explicit Iterator(T* a_item) : item(a_item) {}
        ~Iterator() {}

        bool operator!=(Iterator a_rhs) const { return item != a_rhs.item; }
        T&   operator*() const { return *item; }

        // Steps to the next element.
        Iterator& operator++()
        {
            ++item;
            return *this;
        }

        // Steps to the element before.
        Iterator& operator--()
        {
            --item;
            return *this;
        }

        T* item;  // 00
    };

    // The place of the element at an index; -1 is the place before the first one.
    T* ItemAt(std::ptrdiff_t a_index) const { return data() + a_index; }

    // The first element.
    Iterator begin() const { return Iterator(empty() ? nullptr : data()); }

    // The position after the last element.
    Iterator end() const { return Iterator(empty() ? nullptr : data() + _size); }

    // The last element.
    Iterator rbegin() const { return Iterator(empty() ? nullptr : ItemAt(_size - 1)); }

    // The position before the first element.
    Iterator rend() const { return Iterator(empty() ? nullptr : ItemAt(-1)); }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// A temporary effect of a cell.
class BSTempEffect : public NiObject
{
public:
    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// A decal of its own geometry.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    // guess: saves the decal; tells whether anything was written.
    bool Function4b3e60(BGSSaveGameBuffer* a_buffer);  // callee at 0x4b3e60

    std::uint8_t          unk30;      // 30
    std::uint8_t          unk31;      // 31
    bool                  unk32;      // 32
    std::uint64_t         unk38;      // 38
    std::uint32_t         unk40;      // 40
    std::uint32_t         unk44;      // 44
    NiPointer<BSGeometry> effect3D;   // 48
    std::uint32_t         unk50;      // 50
    bool                  permanent;  // 54
};
static_assert(offsetof(BSTempEffectSimpleDecal, permanent) == 0x54, "permanent offset");

// A node of the scene. Partial view: the two classes between it and NiObject are left out.
class NiNode : public NiObject
{
public:
    std::uint64_t unk010[0x23];  // 010
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// The scene node that holds the decals of one object.
class BGSDecalNode : public NiNode
{
public:
    BSTArray<NiPointer<BSTempEffect>> decals;     // 128
    bool                              isSkinned;  // 140
};
static_assert(offsetof(BGSDecalNode, isSkinned) == 0x140, "isSkinned offset");
static_assert(sizeof(BGSDecalNode) == 0x148, "BGSDecalNode size");

class BGSDecalManager
{
public:
    void SaveAllDecals(BGSSaveGameBuffer* a_buffer);  // compared: 0x200010

    std::uint32_t                        unk00;                       // 00
    std::uint32_t                        decalCountCurrentFrame;      // 04
    std::uint32_t                        skinDecalCountCurrentFrame;  // 08
    std::uint32_t                        decalCount;                  // 0C
    std::uint32_t                        skinDecalCount;              // 10
    bool                                 unk14;                       // 14
    BSTArray<NiPointer<BSTempEffect>>    decals;                      // 18
    BSTArray<NiPointer<BGSDecalEmitter>> decalEmitters;               // 30
    BSTArray<NiPointer<BGSDecalNode>>    decalNodes;                  // 48
};
static_assert(offsetof(BGSDecalManager, decalNodes) == 0x48, "decalNodes offset");
