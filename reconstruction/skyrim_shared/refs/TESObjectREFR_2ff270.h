// Source exposure: mixed (pinned image, project headers with sibling, community and CrashLogger declarations).
// Code origin: partial views using TESObjectREFR_2ff700.h and TESObjectREFR_2ff520.h at 6f9a478862.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, ExtraUsedMarkers, ExtraReservedMarkers: STANDIN EXE_RTTI
// MarkerUsedData, usedMarkers, reservedMarkerArray, markerID, ActorHandle, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMarkerUser, GetMarkerReserver, SetMarkerReserved: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_c_f4.cpp:214 via TESObjectREFR_2ff520.h.
// Function2ff270, Function181f20, Function181f50, actor, unknown*, ActorRef, g_player31df300, UpdateReservation, list, set, marker, overwrite, result, wasUsed, used, user, reserved, owner, guard: GUESS(low)
// kGameOnlyExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// expiration: CRASHLOGGER_PDB(59818@2026.10.24); type follows ExtraReservedMarkers.h
// lock: GUESS(low); via ExtraReservedMarkers.h
// Adapted bodies: UpdateReservation is the reservation update in TESObjectREFR_2ff520.cpp:25-32 at 6f9a478862 (MIT, adapted from the cited Fallout 4 sibling).
#pragma once
#include "bscore/BSTArray_3ac6e0.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"
#include "skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"

class Actor;
using ActorHandle = BSPointerHandle<Actor>;
using ActorRef = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
struct MarkerUsedData
{
    ActorHandle actor;
    std::uint32_t markerID;
    float expiration;
};
class ExtraUsedMarkers : public BSExtraData
{
public:
    ExtraDataType GetType() const override;
    bool Function181f20(std::uint32_t);
    ActorHandle GetMarkerUser(std::uint32_t) const;
    void Function181f50(std::uint32_t, Actor*, bool);
    BSTArray<MarkerUsedData> usedMarkers;
};
static_assert(sizeof(ExtraUsedMarkers) == 0x28, "used markers");
class ExtraReservedMarkers : public BSExtraData
{
public:
    ExtraReservedMarkers();
    ExtraDataType GetType() const override;
    ActorHandle GetMarkerReserver(std::uint32_t);
    void SetMarkerReserved(std::uint32_t, Actor*, bool);
    BSTArray<MarkerUsedData> reservedMarkerArray;
    BSReadWriteLock lock;
};

// Update a reservation under the caller's write lock. SetMarkerReserved at 0x2ff520
// uses both paths: it creates the record on first reservation and leaves it absent on release.
inline void UpdateReservation(ExtraDataList& list, std::uint32_t marker, Actor* actor, bool set)
{
    auto* reserved = static_cast<ExtraReservedMarkers*>(list.GetByType(ExtraDataType::kReservedMarkers));
    if (set && !reserved) {
        reserved = new ExtraReservedMarkers;
        list.Add(reserved);
    }
    if (reserved) {
        reserved->SetMarkerReserved(marker, actor, set);
    }
}
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool Function2ff270(std::uint32_t marker, Actor* actor, bool set, bool overwrite);
    static constexpr std::uint32_t kGameOnlyExtra = 0x80000000;

    unsigned char unknown30[0x40];
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra data");
class Actor : public TESObjectREFR {};
extern Actor* g_player31df300;
