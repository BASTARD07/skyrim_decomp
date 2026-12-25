// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sibling game-code array through a merged unit; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; f4g_140848730.cpp:408, f4g_140837c90.cpp:169 and BSTArray.h:332 were read before drafting and give names only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:408
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140837c90.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:212 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4_mbstarray-nipoint3copy-nipoint3.cpp:104 resembles BSPathingAvoidNodeArray::BSPathingAvoidNodeArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:581 resembles BSPathingAvoidNodeArray::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1d8a0.cpp:104 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_0_f4.cpp:101 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPath, CombatPath::AddAvoidNode, arNode, BSPathingAvoidNode, BSPathingAvoidNode::Point1, BSPathingAvoidNode::Point2, BSPathingAvoidNode::fRadius, BSPathingAvoidNode::fCost, BSPathingAvoidNode::eType, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathingRequest, PathingRequest, BSPathingRequest: EXE_RTTI; the bases of a request as the run-time type information of the image has them
// BSPathingRequest::avoidNodeArray, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount: CRASHLOGGER_PDB(59818@2026.10.24); the array pointer is a member of BSPathingRestrictions there, at the same place in the request
// CombatPath::GetRequest: GUESS(low); the name the merged unit skyrim/ai/combat/CombatPath_8d9290.h gives slot 05
// NiPoint3, BSTSmartPointer, BSTSmartPointer::_ptr, a_ptr, a_rhs, a_value, T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// index: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayBase::AddUninitialized, BSTArray::Add, BSTArrayHeapAllocator::QBuffer, BSTArrayHeapAllocator::QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); as in the merged header bscore/BSTArray_3aa130.h
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pBuffer, iAllocSize, iSize, pAllocator, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_allocator, a_allocSize, A: GUESS(low); the names of the merged header bscore/BSTArray_3aa130.h
// request, nodes, held, old, a_other, a_size, unk*: GUESS(low)
// MemoryManager, CombatObject: from the included headers, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../../bscore/MemoryManager.h"
#include "CombatObject.h"

// The count of a shared object.
struct BSIntrusiveRefCounted
{
    long _refCount;  // 00
};

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A place, or a line between two places, that a path should keep away from.
class BSPathingAvoidNode
{
public:
    NiPoint3      Point1;   // 00
    NiPoint3      Point2;   // 0C
    float         fRadius;  // 18
    float         fCost;    // 1C
    std::uint32_t eType;    // 20
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return pBuffer; }
    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
    std::uint32_t unk0C;       // 0C
};

// The element count of an array and the growth step all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();  // callee at 0xce0970

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t iSize;  // 00
};

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override { return pAllocator->Allocate(a_count, a_itemSize); }
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }
    void Deallocate() const override { pAllocator->Deallocate(); }

    A* pAllocator;  // 08
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Appends a copy of an element; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Add(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            new (static_cast<T*>(A::QBuffer()) + index) T(a_value);
        }
        return index;
    }
};

// The places one request keeps away from. Several requests can share it.
class BSPathingAvoidNodeArray : public BSTArray<BSPathingAvoidNode>, public BSIntrusiveRefCounted
{
public:
    BSPathingAvoidNodeArray() { _refCount = 0; }
    ~BSPathingAvoidNodeArray();  // callee at 0x46cf60

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

// Holds one reference to a shared object. The counts are changed atomically, since several threads hold references.
template <class T>
class BSTSmartPointer
{
public:
    // Shares an object.
    explicit BSTSmartPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            // one more holder, counted atomically
            _InterlockedIncrement(&a_ptr->_refCount);
        }
    }
    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // one holder fewer, counted atomically
        if (held && _InterlockedDecrement(&held->_refCount) == 0) {
            delete held;
        }
    }
    // Shares the other pointer's object and gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const old = _ptr;
        if (old != a_rhs._ptr) {
            if (a_rhs._ptr) {
                // one more holder, counted atomically
                _InterlockedIncrement(&a_rhs._ptr->_refCount);
            }
            _ptr = a_rhs._ptr;
            // one holder fewer, counted atomically
            if (old && _InterlockedDecrement(&old->_refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// What a path is asked for. Partial view: the slots after the destructor are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint64_t                            unk10[17];       // 10
    BSTSmartPointer<BSPathingAvoidNodeArray> avoidNodeArray;  // 98
};
static_assert(offsetof(BSPathingRequest, avoidNodeArray) == 0x98, "avoidNodeArray offset");

class PathingRequest : public BSPathingRequest
{
};

class CombatPathingRequest : public PathingRequest
{
};

class CombatPath : public CombatObject
{
public:
    virtual CombatPathingRequest* GetRequest();  // 05

    void AddAvoidNode(const BSPathingAvoidNode& arNode);  // compared: 0x8d9320
};
