// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Find, AddUnique, RemoveFast and RemoveFirstEqualFast, from f4blk_140750000_7_f4_mbstarray.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:395
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (Find, AddUnique, RemoveFast)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:243 resembles Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:256 resembles AddUnique (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// OnDoorRemove, RemoveObstacleForReference, QueuedRefsToAddA, QueuedClosedDoorA, QueuedOpenDoorA, QueuedRemovedDoorA, Find, AddUnique, RemoveFast, RemoveFirstEqualFast, GetObjectReference, GetFormID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CellAttachDetachEvent: EXE_RTTI; the event sink is the base of the manager in the run-time type information of the image
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource, BSAnimationGraphEvent, IAnimationGraphManagerHolder, BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of a reference as the run-time type information of the image has them
// TESBoundObject, boundData, TESObjectDOOR, TESObjectREFR, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// tail, moved, a_index, a_count, openIndex, openDoors, unk008, unk058, ReferenceArray, FormIDArray, kNotFound, found, count, index, a_array, a_value, a_reference, T, A, unk2C, kDoorFormType, IsSliding, kObstacleMemContext, g_obstacleLock31ecc80: GUESS(low); IsSliding, kObstacleMemContext and the lock as in the merged units that have them
// AutoMemContext, BSReadWriteLock, BSWriteLockGuard, BSTArray, BSTArrayHeapAllocator, ArrayMove_ce0980, TESForm, FormType, NiRefObject: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3aa130.h"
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

    // The form ID of the reference.
    FormID GetFormID() const { return formID; }

    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

// The arrays of the references that wait for the next update.
using ReferenceArray = BSTArray<TESObjectREFR*, BSTArrayHeapAllocator>;
using FormIDArray = BSTArray<std::uint32_t, BSTArrayHeapAllocator>;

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

// Adds a value to an array, unless it is there. Returns its index, or kNotFound when there is no room.
template <class T, class A>
inline std::uint32_t AddUnique(BSTArray<T, A>& a_array, const T& a_value)
{
    std::uint32_t index = Find(a_array, a_value);
    if (index == kNotFound) {
        index = a_array.Add(a_value);
    }
    return index;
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

// Takes the first equal value out of an array. Tells whether it was there.
template <class T, class A>
// noinline: own body at 0x4d1f40, which unmapped/wrappers/BSTArrayFindEraseUnordered.cpp compares; the image calls it out of line
__declspec(noinline) bool RemoveFirstEqualFast(BSTArray<T, A>& a_array, const T& a_value)
{
    const std::uint32_t index = Find(a_array, a_value);
    if (index != kNotFound) {
        RemoveFast(a_array, index, 1);
    }
    return index != kNotFound;
}

// Guards the queues of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;

// Partial view up to the queues of the doors.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    enum : std::uint32_t
    {
        kObstacleMemContext = 0x4F,
    };

    ~NavMeshObstacleManager() override;                                                                                                          // 00
    BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* a_event, BSTEventSource<CellAttachDetachEvent>* a_eventSource) override;  // 01

    void OnDoorRemove(TESObjectREFR* a_reference);  // compared: 0x4c9c70

    void RemoveObstacleForReference(TESObjectREFR* a_reference);  // callee at 0x4c9730

    std::uint64_t  unk008[7];           // 008
    ReferenceArray QueuedRefsToAddA;    // 040
    std::uint64_t  unk058[18];          // 058
    ReferenceArray QueuedClosedDoorA;   // 0E8
    FormIDArray    QueuedOpenDoorA;     // 100
    FormIDArray    QueuedRemovedDoorA;  // 118
};
static_assert(offsetof(NavMeshObstacleManager, QueuedRefsToAddA) == 0x40, "QueuedRefsToAddA offset");
static_assert(offsetof(NavMeshObstacleManager, QueuedRemovedDoorA) == 0x118, "QueuedRemovedDoorA offset");
