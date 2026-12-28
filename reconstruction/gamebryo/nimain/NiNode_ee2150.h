// Source exposure: mixed (community declarations; FNV sibling and FO4 sibling bodies as carried by the merged units; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations; the bodies follow the sources named under Adapted bodies, the others are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTArray::SetAt, from the merged gamebryo/nimain/NiTArray_3fa4e0.h, whose sources are cited there; NiPointer::~NiPointer, NiPointer::operator=, NiPointer::Acquire and NiPointer::Release, from the merged gamebryo/nimain/NiPointer_f54030.h, whose source is the class at momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14 (CC0-1.0); NiRefObject::IncRefCount and NiRefObject::DecRefCount, from the merged gamebryo/nimain/NiPointer.h, whose sources are cited there.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_c_f4.cpp:40 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:439 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_f4.cpp:339 resembles NiTArray::SetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:115 resembles NiTArray::SetAtGrow (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:84 resembles NiTArray::SetAtGrow (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_3_f4.cpp:190 resembles NiTArray::SetAtGrow (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiTArray, NiTNewInterface, NiTObjectArray: STANDIN EXE_RTTI; declared again because no merged array has both the setter with its shared empty entry and the member that grows the array first
// NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flat views, the classes between NiAVObject and NiRefObject are left out
// NiNode::SetAt1, NiNode::children, NiAVObject::parent, NiAVObject::parentIndex, a_child, a_childOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::SetAt, NiTArray::SetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as labelled in NiTArray_3fa4e0.h
// NiAVObject::SetParent: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray::SetAtGrow, a_size, a_element, null, unk010: GUESS(low)
// NiRefObject, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged NiPointer.h stores a copied pointer before it counts the reference, and NiPointer_f54030.h only declares the copy
// NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiRefObject::_refCount, NiPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::IncRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::Acquire, NiPointer::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk0C, a_object, count, previous: GUESS(low)
// a_parent, unk03C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An engine object that counts its holders.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Several engine threads can take a reference at the same time.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // Several engine threads can drop a reference at the same time.
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to an object that counts its holders itself.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    NiPointer(T* a_object) : _ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }

    // Shares the object another pointer holds.
    NiPointer(const NiPointer& a_rhs) : _ptr(Acquire(a_rhs._ptr)) {}

    ~NiPointer() { Release(_ptr); }

    // Takes a reference to another object, then drops the one held before.
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            T* const previous = _ptr;
            _ptr = Acquire(a_object);
            Release(previous);
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs._ptr; }

    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }

    T* _ptr;  // 00

private:
    // Counts this pointer in at an object, if there is one.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    // Counts this pointer out at an object, if there is one.
    static void Release(T* a_object)
    {
        if (a_object) {
            a_object->DecRefCount();
        }
    }
};

class NiNode;

// The allocation policy of the engine's object arrays; only its name is used.
template <class T>
class NiTNewInterface;

// An engine array that can have gaps. _freeIdx is one past the last place in use, _size the number of places that are
// not empty.
template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    void SetSize(std::uint32_t a_size);  // external: 0x2d6180

    // Writes one entry and keeps the count of entries that are not empty. The callers here use the copy at 0xee3840.
    void SetAt(std::uint32_t a_index, const T& a_element)
    {
        static const T null;  // one empty entry for every call
        if (a_index >= _freeIdx) {
            _freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != null) {
                ++_size;
            }
        } else if (a_element != null) {
            if (_data[a_index] == null) {
                ++_size;
            }
        } else if (_data[a_index] != null) {
            --_size;
        }
        _data[a_index] = a_element;
    }

    // Writes one entry, making the array larger first when the index is past its capacity.
    void SetAtGrow(std::uint32_t a_index, const T& a_element)
    {
        if (a_index >= _capacity) {
            SetSize(a_index + _growthSize);
        }
        SetAt(a_index, a_element);
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
};

// An object of the scene graph.
class NiAVObject : public NiRefObject
{
public:
    void SetParent(NiNode* a_parent);  // external: 0xee0ef0

    std::uint8_t  unk010[0x20];  // 010
    NiNode*       parent;        // 030
    std::uint32_t parentIndex;   // 038
    std::uint8_t  unk03C[0xD4];  // 03C
};
static_assert(offsetof(NiAVObject, parentIndex) == 0x38, "NiAVObject::parentIndex offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object of the scene graph that has children.
class NiNode : public NiAVObject
{
public:
    // Slot 3B of the class's virtual table; this flat view leaves the table out.
    void SetAt1(std::uint32_t a_index, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
