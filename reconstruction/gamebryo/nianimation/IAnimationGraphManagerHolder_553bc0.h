// Source exposure: mixed (sibling sources; community declarations; solved units; the pinned image listing).
// Code origin: drafted from the pinned image listing, then aligned with the sibling body named in the .cpp; other followed bodies are named there too
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder, NotifyAnimationGraph, GetAnimationGraphManagerImpl, SetAnimationGraphManagerImpl, PopulateGraphNodesToTarget, ConstructAnimationGraph, Unk_06, Unk_07, SetupAnimEventSinks, Unk_09, CreateAnimationChannels, PostCreateAnimationGraphManager, Unk_0C, a_eventName, a_out, a_in, a_nodes, a_animGraph, a_animGraphMgr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, _ptr, BSIntrusiveRefCounted, _refCount, DecRef, BSAnimationGraphManager, BShkbAnimationGraph, BSAnimationGraphChannel, BSAnimationGraphEvent, NiAVObject, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, _allocator, _data, _capacity, _size, ScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSScrapArray is an alias there
// Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Function553bc0, Functionbc0560, object, a_channels, nodes, manager, set, result: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:890
// BSTEventSink: declared and labelled in declarations/BSTEventSink.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "declarations/BSTEventSink.h"

struct BSAnimationGraphEvent;
class BSAnimationGraphChannel;
class BSFixedString;
class BShkbAnimationGraph;
class NiAVObject;
class ScrapHeap;

// The counted part of a shared object.
struct BSIntrusiveRefCounted
{
    // Gives up one reference and returns how many are left.
    std::uint32_t DecRef() const
    {
        // the count is shared between threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount));
    }

    // volatile: changed only through the interlocked intrinsics
    mutable volatile long _refCount;  // 00
};

// Shares ownership of a counted object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // The last owner deletes the object.
    ~BSTSmartPointer()
    {
        T* const object = _ptr;
        if (object && object->DecRef() == 0) {
            delete object;
        }
    }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
};

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSScrapArray<NiAVObject*>) == 0x20, "BSScrapArray size");

// Partial view: the members after the count are not declared.
class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    ~BSAnimationGraphManager() override;  // 00

    bool Functionbc0560(BSScrapArray<NiAVObject*>& a_nodes);
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                                   // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);                                       // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;      // 02
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) = 0;             // 03
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes);                               // 04
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) = 0;                     // 05
    virtual void Unk_06();                                                                                     // 06
    virtual void Unk_07();                                                                                     // 07
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph);                 // 08
    virtual void Unk_09();                                                                                     // 09
    virtual bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels);  // 0A
    virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr);    // 0B
    virtual void Unk_0C();                                                                                     // 0C

    // Hands the nodes the holder names to its graph manager; the answer is the manager's.
    bool Function553bc0();  // compared: 0x553bc0
};
