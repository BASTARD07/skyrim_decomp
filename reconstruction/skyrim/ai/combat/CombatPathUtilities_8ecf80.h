// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:1279
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:720
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411dba90.cpp:28 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:1616 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPath, CombatPath::CombatPath, CombatPath::~CombatPath, CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller, CombatPath::sub_14082CCB0, CombatPathT: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPathUtilities, CombatPathUtilities::CreatePath, CombatPathUtilities::CreatePathToRef, apActor, arReferenceArray, aParameters, BSTTuple, BSTTuple::first, BSTTuple::second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathDestinationRef, CombatPathDestinationRef::hRef, CombatPathDestinationRef::Location, CombatPathDestinationRef::pCell, CombatPathDestinationRef::fRadius, CombatPathDestinationRef::UpdateRefTimer, CombatPathDestinationRefs, CombatPathDestinationRefs::ReferenceArray, CombatPathRequestMultiGoal, Request, Destination, destination: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, TESObjectREFR, BSTSmartPointer, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingRequest: EXE_RTTI; partial view
// CombatObject, CombatPathRequest, CombatPathDestination, CombatPathingRequestMultiGoal: EXE_RTTI; with their order and offsets as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the pointer class derives from it is a guess
// ObjectRefHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MemoryManager, BSTArray, BSScrapArray, BSPointerHandle, BSPointerHandleSmartPointer, BSHandleRefObject: from the included headers, labelled there
// CombatPath::Function8da190, CombatPathRequest::pathingRequest, T, RefrPointer, ElementAt, a_array, a_index, a_actor, a_arg, a_size, a_other, apRef, afRadius, held, pointer, unk04: GUESS(low)
// AITimer, aiTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, NiRefObject, BSIntrusiveRefCounted: from the included headers, labelled there
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/BSTArray.h"
#include "../../../bscore/BSIntrusiveRefCounted.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiObject.h"
#include "../../../skyrim_shared/forms/TESForm.h"
#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference. Partial view: only its bases.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
};

typedef BSPointerHandle<TESObjectREFR> ObjectRefHandle;
typedef BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> RefrPointer;

template <class T1, class T2>
struct BSTTuple
{
    T1 first;
    T2 second;
};

// One element of a scratch array.
template <class T>
inline const T& ElementAt(const BSScrapArray<T>& a_array, std::uint32_t a_index)
{
    return static_cast<const T*>(a_array.data)[a_index];
}

// What the request keeps a reference to. Partial view: the slots after the destructor are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// How a smart pointer counts its object. It has no data; as in the merged combat path unit the pointer class
// derives from it, which gives the offset of the destination part of a path.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    BSTSmartPointer() : pointer(nullptr) {}
    // Shares the object with the other pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : pointer(a_rhs.pointer)
    {
        if (a_rhs.pointer) {
            // The count is changed atomically, since several threads hold references.
            _InterlockedIncrement(reinterpret_cast<long*>(&a_rhs.pointer->_refCount));
        }
    }
    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* held = pointer;
        // The count is changed atomically, since several threads hold references.
        if (held && _InterlockedDecrement(reinterpret_cast<long*>(&held->_refCount)) == 0) {
            delete held;
        }
    }

    T* pointer;  // 00
};

// The part of a path that says how to search for it.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// Partial view: the classes between these two are left out.
class CombatPathingRequestMultiGoal : public BSPathingRequest
{
};

// Searches for the best of several goals.
class CombatPathRequestMultiGoal : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
};
static_assert(sizeof(CombatPathRequestMultiGoal) == 0x8, "CombatPathRequestMultiGoal size");

struct AITimer
{
    float aiTimer;  // 0
    float timer;    // 4
};

// The part of a path that says where it leads.
class CombatPathDestination
{
};

// Leads to a reference.
class CombatPathDestinationRef : public CombatPathDestination
{
public:
    std::uint32_t hRef;               // 00
    std::uint32_t unk04;              // 04
    float         Location[3];        // 08
    TESForm*      pCell;              // 18
    float         fRadius;            // 20
    AITimer       UpdateRefTimer;     // 24
};
static_assert(sizeof(CombatPathDestinationRef) == 0x30, "CombatPathDestinationRef size");

// Leads to the best of several references.
class CombatPathDestinationRefs : public CombatPathDestinationRef
{
public:
    explicit CombatPathDestinationRefs(const BSScrapArray<BSTTuple<ObjectRefHandle, float>>& arReferenceArray);  // callee at 0x8eeeb0
    CombatPathDestinationRefs(const CombatPathDestinationRefs& a_other);                                         // callee at 0x8eed80

    BSTArray<BSTTuple<ObjectRefHandle, float>> ReferenceArray;  // 30
};
static_assert(sizeof(CombatPathDestinationRefs) == 0x48, "CombatPathDestinationRefs size");

// The base of the combat objects; its slots past the destructor are not declared here.
class CombatObject : public NiRefObject
{
public:
    // Combat objects are allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

// The base of the paths that an actor follows in combat.
class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath() override;               // 00, callee at 0x8d8c20

    void Function8da190();                   // callee at 0x8da190
    void sub_14082CCB0(std::uint32_t a_arg);  // callee at 0x8d95e0

    std::uint32_t actorhandle;      // 10
    std::uint32_t state;            // 14
    std::uint32_t last_state;       // 18
    std::uint32_t speed;            // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       timer;            // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// A path put together from a request part and a destination part.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Copies the destination; the request starts out empty.
    CombatPathT(Actor* a_actor, const Destination& destination) : CombatPath(a_actor), Destination(destination) {}
    ~CombatPathT() override;  // 00
};
static_assert(sizeof(CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationRefs>) == 0x90, "CombatPathT size");

class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* apActor, const BSScrapArray<BSTTuple<ObjectRefHandle, float>>& arReferenceArray, std::uint32_t aParameters);  // compared: 0x8ecf80
    static CombatPath* CreatePathToRef(Actor* apActor, TESObjectREFR* apRef, float afRadius, std::uint32_t aParameters);                            // callee at 0x8ecc80
};
