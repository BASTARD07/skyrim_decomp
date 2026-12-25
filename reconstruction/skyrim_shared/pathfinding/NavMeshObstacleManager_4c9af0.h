// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DoorMap4c9af0::HasKey, Find, RemoveFast, AddUnique and RemoveFirstEqualFast, from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0); Append, from UniqueArray179ef0::Append in the merged unit bscore/UniqueArray179ef0.h, which has it from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:690
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:243 resembles Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:256 resembles AddUnique (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through bscore/UniqueArray179ef0.h)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// OnDoorClose, RemoveObstacleForReference, QueuedClosedDoorA, QueuedOpenDoorA, QueuedRemovedDoorA, Find, RemoveFast, AddUnique, RemoveFirstEqualFast, OpenDoorMap, ClosedDoorMap, BSTHashMap::HasKey, GetObjectReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CellAttachDetachEvent: EXE_RTTI; the event sink is the base of the manager in the run-time type information of the image
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource, BSAnimationGraphEvent, IAnimationGraphManagerHolder, BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of a reference as the run-time type information of the image has them
// TESBoundObject, boundData, TESObjectDOOR, TESObjectREFR, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoorMap4c9af0, DoorMap4c9af0::Entry, key, held, unk08, capacity, freeCount, unk14, sentinel, unk20: STANDIN GUESS(low); layout as in the merged bscore/BSTHashMap4b6800.h
// DoorMap4c9af0::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Append, kNotFound, functor, slot, item, index, found, count, tail, moved, a_index, a_count, T, A, DoorArray, DoorIDArray, hash, entry, unk00, unk008, unk2C, IsSliding, kObstacleMemContext, g_obstacleLock31ecc80, kDoorFormType, a_array, a_value, a_key, a_doorRef: GUESS(low); IsSliding, kObstacleMemContext and the lock as in the merged units that have them
// AutoMemContext, BSReadWriteLock, BSWriteLockGuard, CRC32Calculator, HashKey, BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, ArrayMove_ce0980, TESForm, FormType, NiRefObject: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTHashMap4b6800.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../unmapped/wrappers/BSTArrayFindEraseUnordered.h"
#include "../forms/TESForm.h"

struct CellAttachDetachEvent;
struct BSAnimationGraphEvent;
template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : std::int32_t
{
    kContinue = 0
};

// Receives events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// The base that keeps the animation graphs of an object; only its destructor is declared.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// The counted base that handles refer to.
class BSHandleRefObject : public NiRefObject
{
};

class TESBoundObject : public TESForm
{
public:
    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESObjectDOOR : public TESBoundObject
{
public:
    static constexpr FormType kDoorFormType = static_cast<FormType>(0x1D);

    bool IsSliding() const;  // callee at 0x2831c0
};

// Partial view up to the object that the reference places.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    // The object that this reference places in the world.
    TESBoundObject* GetObjectReference() const { return objectReference; }

    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

// The arrays of the doors that wait for the next update.
using DoorArray = BSTArray<TESObjectREFR*, BSTArrayHeapAllocator>;
using DoorIDArray = BSTArray<std::uint32_t, BSTArrayHeapAllocator>;

constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// Returns the index of the first equal value of an array, or kNotFound.
template <class T, class A>
inline std::uint32_t Find(BSTArray<T, A>& a_array, const T& a_value)
{
    std::uint32_t       found = kNotFound;
    const std::uint32_t count = a_array.iSize;
    for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
        if (static_cast<T*>(a_array.QBuffer())[i] == a_value) {
            found = i;
        }
    }
    return found;
}

// Takes elements out of an array; elements from its end move into the gap.
template <class T, class A>
inline void RemoveFast(BSTArray<T, A>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array.iSize - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    ArrayMove_ce0980(&a_array.iSize, a_array.QBuffer(), a_index, a_array.iSize - moved, moved, sizeof(T));
    a_array.iSize -= a_count;
}

// Adds a value at the end of an array. Returns its index, or kNotFound when there is no room.
template <class T, class A>
inline std::uint32_t Append(BSTArray<T, A>& a_array, const T& a_value)
{
    const BSTArrayAllocatorFunctor<A> functor(&a_array);
    const std::uint32_t               index = a_array.AddUninitialized(functor, a_array.QAllocSize(), sizeof(T));
    if (index != kNotFound) {
        const std::size_t slot = index;
        T&                item = static_cast<T*>(a_array.QBuffer())[slot];
        item = a_value;
    }
    return index;
}

// Adds a value to an array, unless it is there. Returns its index, or kNotFound when there is no room.
template <class T, class A>
// noinline: own body at 0x4d15e0, which bscore/UniqueArray179ef0.cpp compares; the image calls it out of line
__declspec(noinline) std::uint32_t AddUnique(BSTArray<T, A>& a_array, const T& a_value)
{
    std::uint32_t index = Find(a_array, a_value);
    if (index == kNotFound) {
        index = Append(a_array, a_value);
    }
    return index;
}

// Takes the first equal value out of an array. Tells whether it was there.
template <class T, class A>
// noinline: own body at 0x32a9d0, which unmapped/wrappers/BSTArrayFindEraseUnordered.cpp compares; the image calls it out of line
__declspec(noinline) bool RemoveFirstEqualFast(BSTArray<T, A>& a_array, const T& a_value)
{
    const std::uint32_t index = Find(a_array, a_value);
    if (index != kNotFound) {
        RemoveFast(a_array, index, 1);
    }
    return index != kNotFound;
}

// A hash map from the form ID of a door. Colliding entries are chained; the last entry of a chain points to the
// sentinel, and a free entry has no next one.
class DoorMap4c9af0
{
public:
    struct Entry
    {
        std::uint32_t key;    // 00
        void*         held;   // 08
        Entry*        next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "DoorMap4c9af0 entry size");

    bool HasKey(const std::uint32_t& a_key) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t unk14;      // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(DoorMap4c9af0) == 0x30, "DoorMap4c9af0 size");

// Guards the queues of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;

// Partial view up to the maps of the doors.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    enum : std::uint32_t
    {
        kObstacleMemContext = 0x4F,
    };

    ~NavMeshObstacleManager() override;                                                                                                          // 00
    BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* a_event, BSTEventSource<CellAttachDetachEvent>* a_eventSource) override;  // 01

    // Notes that a door has been closed.
    void OnDoorClose(TESObjectREFR* a_doorRef);  // compared: 0x4c9af0

    void RemoveObstacleForReference(TESObjectREFR* a_doorRef);  // callee at 0x4c9730

    std::uint64_t unk008[28];          // 008
    DoorArray     QueuedClosedDoorA;   // 0E8
    DoorIDArray   QueuedOpenDoorA;     // 100
    DoorIDArray   QueuedRemovedDoorA;  // 118
    DoorMap4c9af0 OpenDoorMap;         // 130
    DoorMap4c9af0 ClosedDoorMap;       // 160
};
static_assert(offsetof(NavMeshObstacleManager, QueuedClosedDoorA) == 0xE8, "QueuedClosedDoorA offset");
static_assert(offsetof(NavMeshObstacleManager, ClosedDoorMap) == 0x160, "ClosedDoorMap offset");
