// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, TESBoundObject, TESFurniture, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraUsedMarkers, ExtraReservedMarkers, BSExtraData, usedMarkers, reservedMarkerArray, unk28, MarkerUsedData, markerID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actorinMarker, expiration: CRASHLOGGER_PDB(59818@2026.10.24)
// GetMarkerUser, GetMarkerReserver, auiIndex, CalculateFirstFreeMarkerFunctor, pActorC, rFurRef, uiMarkerid, pReservedMarkerExtraData, ForEachEnabledMarkerIndex, arFunctor, apActorC, abIgnoreReservations, locker: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// Function2ff700, unk*: GUESS(low)
// ActorState, ActorValueOwner, BSExtraData, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSReadLockGuard, BSTArray, ExtraDataList, ExtraDataType, FormType, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, NiPointer, OBJ_REFR, TESForm: from the included headers, labelled there
// MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// TESObject: EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

class Actor;
class TESObjectCELL;
class TESObjectREFR;
struct LOADED_REF_DATA;

using ActorHandle = BSPointerHandle<Actor>;

// Who holds a marker, and until when.
struct MarkerUsedData
{
    ActorHandle   actorinMarker;  // 00
    std::uint32_t markerID;       // 04
    std::uint32_t expiration;     // 08
};
static_assert(sizeof(MarkerUsedData) == 0xC, "MarkerUsedData size");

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

// Partial view: the slots the class adds are left out.
class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
};

// Partial view of a placed reference: the slots the class adds are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    std::uint32_t Function2ff700(const Actor* apActorC, bool abIgnoreReservations);  // compared: 0x2ff700

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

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
