// Source exposure: mixed (community headers; sibling sources; the pinned image listing; through bscore/AutoMemContext.h, sibling symbol-file names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmallArray and BSTSmartPointer accessors from the sibling file below (CC0-1.0); BSSpinLock::Lock from the merged bscore/BSSpinLockGuard_199fa0.cpp; BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), as in the merged PlayerCharacter_75b510.h; BSTSmartPointer::operator* has the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:198 (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_6_f4.cpp:186
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_6_f4.cpp:132 (BSTSmallArray::data)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:164 resembles BSTSmartPointer::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd6ed0.cpp:246 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSAnimationGraphManager, BSAnimationGraphVariableCache, AnimVariableCacheInfo, BSAnimationGraphChannel, BShkbAnimationGraph, BSFixedString, BSAnimationGraphEvent, BSTEventSink, BSTArray, BSTSmallArray, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boundChannels, bumpedChannels, graphs, subManagers, variableCache, animationGraph, updateLock, dependentManagerLock, activeGraph, generateDepth, BSSpinLockGuard, _lock, a_lock, a_pauseAttempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VisitActiveGraph, arFunctorC, AnimationSystemUtils::VisithkbGraphFunctor, pFunctor, pPtr, auiIndex, uiCapacity, pHeap, uiSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_unk326fb50, Obj17b0700: declared in unmapped/support/Obj17b0700.h
// BSIntrusiveRefCounted: from the included header, labelled there
// GetSharedNamebd2ff0, VisitGraph7dda40, Visitor7dda40, a_visitor, a_graph, graphLock, kMemoryContext3A, currentThread, sleeper, uiCounter, attempts, acquired, kFastSpinThreshold, a_milliseconds: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
// BSIRagdollDriver, BSTEventSource, BSTransformDeltaEvent: EXE_RTTI; partial views, the bases of the graph
// sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount: GUESS(low)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the pointer class derives from it is a guess, as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSSpinLock.h"
#include "unmapped/support/Obj17b0700.h"

class BSAnimationGraphChannel;
class BSAnimationGraphManager;
class BShkbAnimationGraph;
struct AnimVariableCacheInfo;
struct BSAnimationGraphEvent;

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock. The owner only adds a hold; another thread polls, then sleeps, until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return;
    }
    constexpr std::uint32_t kFastSpinThreshold = 10000;
    struct
    {
        std::uint32_t uiCounter;
    } sleeper = { 0 };
    std::uint32_t attempts = 0;
    // atomic: take the lock only while the count is zero
    bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (!acquired) {
        do {
            ++attempts;
            _mm_pause();  // processor pause between the polls
            // atomic: retry the acquire while pausing
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        } while (!acquired && attempts < a_pauseAttempts);
        while (!acquired) {
            if (sleeper.uiCounter < kFastSpinThreshold) {
                ++sleeper.uiCounter;
                Sleep(0);
            } else {
                Sleep(1);
            }
            // atomic: retry the acquire after each sleep
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        }
        _mm_lfence();  // load fence after the lock is taken
    }
    owningThread = currentThread;
    _mm_sfence();  // store fence after the owner is written
}

// Takes a lock when it is constructed and releases it when it is destroyed.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : _lock(a_lock) { _lock.Lock(); }
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

// How a smart pointer counts its object. It has no data; the pointer class derives from it, as in the merged combat path
// unit CombatPathT_8e8f40.h.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    explicit operator bool() const { return pPtr != nullptr; }
    T& operator*() const { return *pPtr; }
    T* operator->() const { return pPtr; }

    T* pPtr;  // 00
};

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Sends events of one kind to those who asked for them.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;                // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;     // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;   // 30
    std::uint32_t                  lockOwner;            // 48
    std::uint32_t                  lockCount;            // 4C
    bool                           notifying;            // 50
};

// Partial view: the slots after the destructor are left out.
class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();  // 00
};

class BSTransformDeltaEvent;

// Partial view: only the getter used here; its members are left out.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    // guess: a name every graph shares; the callee returns the address of a global.
    const BSFixedString& GetSharedNamebd2ff0() const;  // callee at 0xbd2ff0
};

// An array with room for one element of its own; the sign bit of the capacity tells that it is used.
template <class T>
class BSTSmallArray
{
public:
    std::uint32_t size() const { return uiSize; }
    const T*      data() const { return uiCapacity < 0 ? reinterpret_cast<const T*>(&pHeap) : pHeap; }
    const T&      operator[](std::uint32_t auiIndex) const { return data()[auiIndex]; }

    std::int32_t  uiCapacity;  // 00
    T*            pHeap;       // 08; or the element itself
    std::uint32_t uiSize;      // 10
};
static_assert(sizeof(BSTSmallArray<void*>) == 0x18, "BSTSmallArray size");

struct BSAnimationGraphVariableCache
{
    BSTArray<AnimVariableCacheInfo*>     variableCache;   // 00
    BSSpinLock                           updateLock;      // 18
    BSSpinLock                           graphLock;       // 20
    BSTSmartPointer<BShkbAnimationGraph> animationGraph;  // 28
};
static_assert(sizeof(BSAnimationGraphVariableCache) == 0x30, "BSAnimationGraphVariableCache size");

struct Visitor7dda40;
// guess: does the work of a visitor for one graph.
void VisitGraph7dda40(Visitor7dda40* a_visitor, BShkbAnimationGraph& a_graph);  // callee at 0x7dda40

namespace AnimationSystemUtils
{
    // Hands a behavior graph on to the visitor it wraps.
    struct VisithkbGraphFunctor
    {
        Visitor7dda40* pFunctor;  // 00
    };
}

class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    void VisitActiveGraph(const AnimationSystemUtils::VisithkbGraphFunctor& arFunctorC) const;  // compared: 0x7dd8c0

    static constexpr std::uint32_t kMemoryContext3A = 0x3A;

    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  boundChannels;         // 10
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  bumpedChannels;        // 28
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;                // 40
    BSTArray<BSTSmartPointer<BSAnimationGraphManager>>  subManagers;           // 58
    BSAnimationGraphVariableCache                       variableCache;         // 70
    mutable BSSpinLock                                  updateLock;            // A0
    mutable BSSpinLock                                  dependentManagerLock;  // A8
    std::uint32_t                                       activeGraph;           // B0
    std::uint32_t                                       generateDepth;         // B4
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "updateLock offset");
static_assert(sizeof(BSAnimationGraphManager) == 0xB8, "BSAnimationGraphManager size");
