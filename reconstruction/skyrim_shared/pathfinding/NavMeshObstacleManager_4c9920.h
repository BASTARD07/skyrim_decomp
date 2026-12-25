// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DoorMap::HasKey, Find, AddUnique, RemoveFast and RemoveFirstEqualFast, from f4blk_140750000_7_f4_mbstarray.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:340
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:243 resembles Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:256 resembles AddUnique (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:382 (the name QueuedRefsToAddA)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:342 (the name bUpdateAllObstacles)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// OnDoorOpen, AddObstacleForReference, QueuedClosedDoorA, QueuedOpenDoorA, QueuedRemovedDoorA, OpenDoorMap, ClosedDoorMap, BSTHashMap::HasKey, Find, AddUnique, RemoveFast, RemoveFirstEqualFast, GetObjectReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CellAttachDetachEvent: EXE_RTTI; the event sink is the first base of the manager in the run-time type information of the image
// TESObjectDOOR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoorMap, key, held, unk08, capacity, freeCount, unk14, sentinel, unk20, entries: STANDIN GUESS(low); layout as in the merged bscore/BSTHashMap4b6800.h
// tail, moved, a_index, a_count, hash, entry, unk00, unk008, ReferenceArray, FormIDArray, kNotFound, found, count, index, a_array, a_value, a_reference, T, A, kDoorFormType, IsSliding, kObstacleMemContext, g_obstacleLock31ecc80: GUESS(low); IsSliding, kObstacleMemContext and the lock as in the merged units that have them
// AutoMemContext, BSReadWriteLock, BSWriteLockGuard, CRC32Calculator, HashKey, BSTArray, BSTArrayHeapAllocator, ArrayMove_ce0980, TESForm, FormType, NiRefObject: declared in the included headers
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// TESObjectREFR::unk*: GUESS(low)
// TESObject, TESBoundObject, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// TESBoundObject::unk2C: GUESS(low)
// BSHandleRefObject, BSHandleRefObject::DeleteThis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C: GUESS(low); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// TESBoundAnimObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMeshObstacleManager::bUpdateAllObstacles, NavMeshObstacleManager::QueuedRefsToAddA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavMeshObstacleManager::unk*: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// object: GUESS(low)
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
// BSTEventSink::ProcessEvent, BSTEventSink::a_event, BSTEventSink::a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry_type::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry_type: GUESS(low); named after the entry of BSTScatterTable in CommonLibSSE-NG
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
#include "../../declarations/BSTEventSink.h"
#include "../../skyrim_shared/forms/TESForm.h"

struct CellAttachDetachEvent;
struct BSAnimationGraphEvent;

// Partial view, as in the merged skyrim_shared/refs/BSPointerHandleLookup.h; the members of its base NiRefObject are written out.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// Partial view: the virtual functions after those of a form are left out.
class TESObject : public TESForm
{
};

// Partial view: the virtual functions after those of a form are left out.
class TESBoundObject : public TESObject
{
public:
    // The bounds of an object, as two corners.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };
    static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESBoundAnimObject : public TESBoundObject
{
};

// Partial view: the bases after the first one are left out.
class TESObjectDOOR : public TESBoundAnimObject
{
public:
    static constexpr FormType kDoorFormType = static_cast<FormType>(0x1D);

    bool IsSliding() const;  // callee at 0x2831c0
};

struct LOADED_REF_DATA;
class TESObjectCELL;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    // The object that this reference places in the world.
    TESBoundObject* GetObjectReference() const { return data.objectReference; }

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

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

// A hash map from the form ID of a door. Colliding entries are chained; the last entry of a chain points to the
// sentinel, and a free entry has no next one.
class DoorMap
{
public:
    struct entry_type
    {
        std::uint32_t key;    // 00
        void*         held;   // 08
        entry_type*        next;   // 10
    };
    static_assert(sizeof(entry_type) == 0x18, "DoorMap entry size");

    // Whether the map has an entry for a form ID.
    bool HasKey(const std::uint32_t& a_key) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (entries) {
            const entry_type* entry = &entries[hash & (capacity - 1)];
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
    entry_type*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    entry_type*        entries;    // 28
};
static_assert(sizeof(DoorMap) == 0x30, "DoorMap size");

// Guards the queues of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;

// Partial view up to the maps of the doors. The empty singleton base at 8 is left out; unk008 stands in its place.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    enum : std::uint32_t
    {
        kObstacleMemContext = 0x4F,
    };

    ~NavMeshObstacleManager() override;                                                                                                          // 00
    BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* a_event, BSTEventSource<CellAttachDetachEvent>* a_eventSource) override;  // 01

    void OnDoorOpen(TESObjectREFR* a_reference);  // compared: 0x4c9920

    void AddObstacleForReference(TESObjectREFR* a_reference);  // callee at 0x4c96a0; QueueObstacleUpdate, a guess, in the merged unit of that address

    std::uint8_t   unk008;               // 008
    bool           bUpdateAllObstacles;  // 009
    std::uint16_t  unk00A;               // 00A
    std::uint32_t  unk00C;               // 00C
    std::uint64_t  unk010[6];            // 010
    ReferenceArray QueuedRefsToAddA;     // 040
    std::uint64_t  unk058[18];           // 058
    ReferenceArray QueuedClosedDoorA;    // 0E8
    FormIDArray    QueuedOpenDoorA;      // 100
    FormIDArray    QueuedRemovedDoorA;   // 118
    DoorMap        OpenDoorMap;         // 130
    DoorMap        ClosedDoorMap;       // 160
};
static_assert(offsetof(NavMeshObstacleManager, QueuedClosedDoorA) == 0xE8, "QueuedClosedDoorA offset");
static_assert(offsetof(NavMeshObstacleManager, ClosedDoorMap) == 0x160, "ClosedDoorMap offset");
