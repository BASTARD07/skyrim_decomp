// Source exposure: mixed (community headers; sibling sources; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling, community and merged bodies; offsets, constants and the order of calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:115
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_e_f4.cpp:105
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_e_o2.cpp:104
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_3_f4.cpp:328 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:186 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14 has BSTSmartPointerIntrusiveRefCount::Release in the same form but without the null test (MIT)
// TriEntryQueue, TriEntryDB, BSTSmartPointerIntrusiveRefCount, BSTSmartPointerIntrusiveRefCount::Release, apObject, TriHandle, TriHandle::~TriHandle, pEntry, BSFaceGenModelMeshData::~BSFaceGenModelMeshData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiRefObject, NiPointer, BSFaceGenModelMeshData, BSFaceGenModel, BSFaceGenMorphData, BSFaceGenNiNode, BSTriShape, BSIntrusiveRefCounted: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// DeleteThis, DecRefCount, _refCount, _ptr, DecRef, faceNode, faceShape, triData, morphData, modelMeshData, BSFaceGenModel::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TriEntry, TriEntry::CompareExchangeState, TriEntry::state, TriEntryQueue::Enqueue, TriEntryQueue::Function42ee60, TriEntryQueue::count: GUESS(low) STANDIN; shaped as in the merged unmapped/support/Handle42a5f0.h
// g_triEntryDB31e1180, releaseQueue, database, a_entry, a_order, a_desired, a_expected, refCount, count, held, current, expected, done, kLoadedOneRef, kReleasing, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An engine object that carries its own reference count.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference off; the object deletes itself when that was the last one.
    void DecRefCount()
    {
        // Counts are updated atomically across engine threads.
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to its object.
template <class T>
class NiPointer
{
public:
    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class BSFaceGenMorphData : public NiRefObject
{
};

class BSFaceGenNiNode : public NiRefObject
{
};

class BSTriShape : public NiRefObject
{
};

// One entry of the database. The state word holds a load state and a reference count.
class TriEntry
{
public:
    // The compare-exchange of the state word; returns the value it found.
    long CompareExchangeState(long a_desired, long a_expected)
    {
        // the state is swapped with a locked compare-exchange shared across threads
        return _InterlockedCompareExchange(&state, a_desired, a_expected);
    }

    void* unk00;          // 00
    std::uint32_t unk08;  // 08
    // volatile: changed only through the interlocked intrinsics
    volatile long state;  // 0C
};
static_assert(offsetof(TriEntry, state) == 0x0C, "TriEntry::state offset");

// Entries whose last reference is gone wait here.
class TriEntryQueue
{
public:
    void Function42ee60(TriEntry* a_entry, std::int32_t a_order);  // callee at 0x42ee60, declared only

    // Queues an entry behind everything already counted.
    // noexcept: the target's exception data has a terminate state covering this call
    void Enqueue(TriEntry* a_entry) noexcept { Function42ee60(a_entry, count + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};
static_assert(offsetof(TriEntryQueue, count) == 0x30, "TriEntryQueue::count offset");

// The database the entries belong to.
class TriEntryDB
{
public:
    std::uint64_t unk000[63];     // 000
    TriEntryQueue releaseQueue;   // 1F8
};
static_assert(offsetof(TriEntryDB, releaseQueue) == 0x1F8, "TriEntryDB::releaseQueue offset");

extern TriEntryDB* g_triEntryDB31e1180;  // rva: 0x31e1180

// A counted reference to an entry of the database the model files are loaded through.
class TriHandle
{
public:
    // Gives the reference back. The last one of a loaded entry marks the entry as being released and queues it.
    ~TriHandle()
    {
        constexpr long kLoadedOneRef = 0x30000001;
        constexpr long kReleasing = 0x40000000;
        TriEntry* const held = pEntry;
        if (!held) {
            return;
        }
        TriEntryDB* const database = g_triEntryDB31e1180;
        long current = held->state;
        bool done;
        do {
            const long expected = current;
            if (expected == kLoadedOneRef) {
                current = held->CompareExchangeState(kReleasing, expected);
                if (current == expected) {
                    database->releaseQueue.Enqueue(held);
                    return;
                }
                done = false;
            } else {
                current = held->CompareExchangeState(expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    TriEntry* pEntry;  // 00
};

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    // Takes one reference off and returns how many are left.
    std::uint32_t DecRef()
    {
        // Counts are updated atomically across engine threads.
        const long count = _InterlockedDecrement(&refCount);
        return static_cast<std::uint32_t>(count);
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
};

// The parts of one loaded face model.
class BSFaceGenModelMeshData : public BSIntrusiveRefCounted
{
public:
    // Lets go of the parts, the last one first.
    ~BSFaceGenModelMeshData() {}

    NiPointer<BSFaceGenNiNode> faceNode;      // 08
    NiPointer<BSTriShape> faceShape;          // 10
    TriHandle triData;                        // 18
    NiPointer<BSFaceGenMorphData> morphData;  // 20
};
static_assert(sizeof(BSFaceGenModelMeshData) == 0x28, "BSFaceGenModelMeshData size");

// How a smart pointer counts an object that carries its own count.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Release(T* apObject);  // compared: 0x435d30 for BSFaceGenModelMeshData
};

class BSFaceGenModel : public NiRefObject
{
public:
    BSFaceGenModelMeshData* modelMeshData;  // 10
    std::uint32_t unk18;                    // 18
    std::uint32_t unk1C;                    // 1C
};
static_assert(sizeof(BSFaceGenModel) == 0x20, "BSFaceGenModel size");
