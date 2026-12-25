// Source exposure: mixed (binary-analysis of the pinned image listing; community headers; sibling sources; through bscore/AutoMemContext.h, sibling symbol-file names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names as labelled below.
// Adapted bodies: IAnimationGraphManagerHolder::SetAnimationGraphTargets, BSScrapArray (destructor, Reserve, PushBack), BSAnimationGraphManager::DecRef (it returns the count here) and BSTSmartPointer::~BSTSmartPointer from the sibling file below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:260
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:212 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_f_f4_mbsfixedstring-bsscraparray-bstarray.cpp:69 resembles BSScrapArray::Reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_9_f4.cpp:13 resembles BSAnimationGraphManager::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_0_f4.cpp:48 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder, NotifyAnimationGraph, GetAnimationGraphManagerImpl, SetAnimationGraphManagerImpl, PopulateGraphNodesToTarget, ConstructAnimationGraph, Unk_06, Unk_07, SetupAnimEventSinks, Unk_09, CreateAnimationChannels, PostCreateAnimationGraphManager, Unk_0C, a_eventName, a_out, a_in, a_nodes, a_animGraph, animGraphChannels, a_animGraphMgr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSAnimationGraphManager, BSAnimationGraphChannel, BShkbAnimationGraph, BSFixedString, NiAVObject, BSTSmartPointer, BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetAnimationGraphTargets, arNodeToAnimate, BSAnimationGraphManager::SetTargets, arTargets, BSScrapArray::Reserve, BSScrapArray::PushBack, auiCount, arItem, index, kTargets, spManager, bResult, BSAnimationGraphManager::DecRef, uiRefCount, BSTSmartPointer::pObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScrapStorage, ArrayBase, ScrapFunctor, InitialReserve, AddUninitialized, Deallocate, ScrapStorage::allocator, ScrapStorage::data, ScrapStorage::capacity, ArrayBase::size, kMemoryContext3A, a_functor, a_count, a_itemSize, a_allocator, a_allocSize, context, object: GUESS(low); the array parts as in the merged IAnimationGraphManagerHolder_553620.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../unmapped/represented/BSTArrayReserve.h"

class BSAnimationGraphChannel;
class BSFixedString;
class BShkbAnimationGraph;
class NiAVObject;

// The storage of a scratch array, which keeps the heap it came from.
class ScrapStorage
{
public:
    // No storage yet.
    ScrapStorage() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(ScrapStorage) == 0x18, "ScrapStorage size");

using ScrapFunctor = array_reserve::BSTArrayAllocatorFunctor<ScrapStorage>;

// The element count of an array.
class ArrayBase
{
public:
    ArrayBase();   // callee at 0xce0970
    ~ArrayBase();  // callee at 0xce0ca0

    bool          InitialReserve(const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);       // callee at 0xce09f0
    std::uint32_t AddUninitialized(const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

// An array on the scratch heap whose elements need no destructor.
template <class T>
class BSScrapArray : public ScrapStorage, public ArrayBase
{
public:
    // An empty array with room for the first elements.
    explicit BSScrapArray(std::uint32_t auiCount) { Reserve(auiCount); }
    // Gives the storage back.
    ~BSScrapArray()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    // Gets room for the first elements.
    void Reserve(std::uint32_t auiCount) { InitialReserve(ScrapFunctor(*this), auiCount, sizeof(T)); }

    // Appends a copy of an element.
    void PushBack(const T& arItem)
    {
        const std::uint32_t index = AddUninitialized(ScrapFunctor(*this), capacity, sizeof(T));
        new (static_cast<T*>(data) + index) T(arItem);
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// Partial view of the manager of a set of behavior graphs.
class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    bool SetTargets(const BSScrapArray<NiAVObject*>& arTargets);  // callee at 0xbc0560

    // Gives one reference back and tells how many are left.
    long DecRef()
    {
        // other threads count references in the same word
        return _InterlockedDecrement(&uiRefCount);
    }

    long uiRefCount;  // 08
};
static_assert(offsetof(BSAnimationGraphManager, uiRefCount) == 0x08, "BSAnimationGraphManager::uiRefCount offset");

// Holds one reference to an object.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing at first.
    BSTSmartPointer() : pObject(nullptr) {}
    // Gives the reference back; the last one deletes the object.
    ~BSTSmartPointer()
    {
        T* const object = pObject;
        if (object && object->DecRef() == 0) {
            delete object;
        }
    }
    // Reaches the object.
    T* operator->() const { return pObject; }

    T* pObject;  // 00
};

// Partial view: the slots after the one used last are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                                                // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);                                                    // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;                   // 02
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) = 0;                          // 03
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes);                                            // 04
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) = 0;                                  // 05
    virtual void Unk_06();                                                                                                  // 06
    virtual void Unk_07();                                                                                                  // 07
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph);                              // 08
    virtual void Unk_09();                                                                                                  // 09
    virtual bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& animGraphChannels);        // 0A
    virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr);                 // 0B
    virtual void Unk_0C();                                                                                                  // 0C

    bool SetAnimationGraphTargets(NiAVObject* arNodeToAnimate);  // compared: 0x553cb0

    static constexpr std::uint32_t kMemoryContext3A = 0x3A;
};
