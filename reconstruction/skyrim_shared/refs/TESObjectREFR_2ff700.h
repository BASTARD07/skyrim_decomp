// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraDataList::GetByType with the lock, from the cited sibling file (CC0-1.0); as in the merged unit skyrim_shared/refs/TESObjectREFR_2f3af0.h, here with the record's class as a template argument.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14047c410.cpp:40
// TESObjectREFR, TESForm, TESBoundObject, TESFurniture, Actor, BSTArray, ExtraDataType, kUsedMarkers, kReservedMarkers, FormType, Furniture, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraUsedMarkers, ExtraReservedMarkers, BSExtraData, next, BaseExtraList, ExtraDataList::_extraData, BaseExtraList::data, presence, ExtraDataList, _lock, GetByType, a_type, formFlags, formID, inGameFormFlags, formType, GetType, BSTArray::data, capacity, size, usedMarkers, reservedMarkerArray, unk28, MarkerUsedData, markerID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetExtraDataUnsafe, actorinMarker, expiration: CRASHLOGGER_PDB(59818@2026.10.24)
// GetMarkerUser, GetMarkerReserver, auiIndex, CalculateFirstFreeMarkerFunctor, pActorC, rFurRef, uiMarkerid, pReservedMarkerExtraData, ForEachEnabledMarkerIndex, arFunctor, apActorC, abIgnoreReservations, locker: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// Function2ff700, unk*: GUESS(low)
// BSReadWriteLock, BSReadLockGuard, BSPointerHandle, BSPointerHandleManagerInterface, NiPointer, BSHandleRefObject: declared and labelled in the included headers
// BaseExtraList::~BaseExtraList: EXE_RTTI; the class table of the image has this one function
// BaseFormComponent: EXE_RTTI; partial view, the base of a form
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// postUpdateDispelList, SpellDispelData, MagicTarget::flags, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject: EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESBoundObject;
class SpellDispelData;

class Actor;
class TESObjectCELL;
class TESObjectREFR;
struct LOADED_REF_DATA;

enum class ExtraDataType
{
    kUsedMarkers = 0x12,
    kReservedMarkers = 0x7E
};

enum class FormType : std::uint8_t
{
    Furniture = 0x28
};

using ActorHandle = BSPointerHandle<Actor>;

class BSExtraData
{
public:
    virtual ~BSExtraData();                 // 00
    virtual ExtraDataType GetType() const;  // 01

    BSExtraData* next;  // 08
};

// Who holds a marker, and until when.
struct MarkerUsedData
{
    ActorHandle   actorinMarker;  // 00
    std::uint32_t markerID;       // 04
    std::uint32_t expiration;     // 08
};
static_assert(sizeof(MarkerUsedData) == 0xC, "MarkerUsedData size");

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
static_assert(sizeof(BSTArray<MarkerUsedData>) == 0x18, "BSTArray size");

// The markers of a reference that actors are using.
class ExtraUsedMarkers : public BSExtraData
{
public:
    ActorHandle GetMarkerUser(std::uint32_t auiIndex) const;  // callee at 0x1820a0

    BSTArray<MarkerUsedData> usedMarkers;  // 10
};
static_assert(sizeof(ExtraUsedMarkers) == 0x28, "ExtraUsedMarkers size");

// The markers of a reference that are kept for actors.
class ExtraReservedMarkers : public BSExtraData
{
public:
    ActorHandle GetMarkerReserver(std::uint32_t auiIndex) const;  // callee at 0x1824d0

    BSTArray<MarkerUsedData> reservedMarkerArray;  // 10
    std::uint64_t            unk28;                // 28
};
static_assert(sizeof(ExtraReservedMarkers) == 0x30, "ExtraReservedMarkers size");

// The records of a list and the bits that tell which types it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
};

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;           // callee at 0x17e840
    BSExtraData* GetExtraDataUnsafe(ExtraDataType a_type) const;  // callee at 0x1571c0

    // Finds a record under the list's lock.
    template <class T>
    T* GetByType(ExtraDataType a_type) const
    {
        const BSReadLockGuard locker(_lock);
        return static_cast<T*>(GetExtraDataUnsafe(a_type));
    }

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");

// The base of the forms and of their parts. Partial view: the slots after the destructor are left out.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
};

// Partial view: the slots after the destructor are left out.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00

    std::uint64_t unk08;            // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: the slots the class adds are left out.
class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
};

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

// Partial view of a placed reference: the slots the class adds are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    std::uint32_t Function2ff700(const Actor* apActorC, bool abIgnoreReservations);  // compared: 0x2ff700

    TESBoundObject*  objectReference;  // 40
    float            angle[3];         // 48
    float            location[3];      // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    ExtraDataList    extraList;        // 70
    std::uint64_t    unk90;            // 90
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// The effects of magic on an object. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the slots after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// An actor. Partial view: its members are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

// Looks for the first enabled marker of a piece of furniture that is free for an actor.
class CalculateFirstFreeMarkerFunctor
{
public:
    const Actor*          pActorC;                   // 00
    TESObjectREFR*        rFurRef;                   // 08
    std::uint32_t          uiMarkerid;                 // 10
    ExtraReservedMarkers* pReservedMarkerExtraData;  // 18
};

// Partial view: only the callee; the classes between these two and its other bases are left out.
class TESFurniture : public TESBoundObject
{
public:
    void ForEachEnabledMarkerIndex(CalculateFirstFreeMarkerFunctor& arFunctor);  // callee at 0x303cc0
};
