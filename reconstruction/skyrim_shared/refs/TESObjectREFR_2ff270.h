// Source exposure: mixed (community declarations; the public Fallout 4 sibling; CrashLogger PDB names; names from a sibling symbol file; the pinned image listing; the sources named in the included headers; names of the 2013 symbol map and run-time type information in included headers).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_b_f4.cpp:472
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_c_f4.cpp:214 (the steps of ReserveMarker, through the merged TESObjectREFR_2ff520.cpp)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
// TESObjectREFR::SetMarkerUsed, aiMarkerIndex, auiIndex, apActor, abVal, abIgnoreReservations: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraUsedMarkers::GetMarkerUsed, ExtraUsedMarkers::SetMarkerUsed, ExtraReservedMarkers::GetMarkerReserver, ExtraReservedMarkers::SetMarkerReserved: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraUsedMarkers::GetMarkerUser: SYMBOLS(tesv-2013-map); as in the merged ExtraUsedMarkers_1820a0.h
// ExtraReservedMarkers::ExtraReservedMarkers, MarkerUsedData, actorinMarker, expiration: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESObjectREFR::extraList, Actor, PlayerCharacter, ExtraDataList, ExtraDataList::_lock, ExtraDataList::GetByType, ExtraDataList::Add, BSExtraData, BSExtraData::next, BSExtraData::GetType, BSExtraData::IsNotEqual, a_rhs, a_type, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataType, kUsedMarkers, kReservedMarkers, kGameOnlyExtra, ExtraUsedMarkers, ExtraReservedMarkers, usedMarkers, reservedMarkerArray, unk28, markerID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged ExtraDataList_1571c0.h
// GetLocked, a_extra, g_player31df300, ReserveMarker, a_extraList, reserved, reserver, user, used, wasUsed, result, guard, unk00, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/MemoryManager.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

enum class ExtraDataType : std::uint32_t
{
    kUsedMarkers = 0x12,
    kReservedMarkers = 0x7E
};

class BSExtraData
{
public:
    // Extra data live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();                       // 00
    virtual std::uint32_t GetType() const;        // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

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
    ExtraUsedMarkers() {}
    ~ExtraUsedMarkers() override;           // 00
    std::uint32_t GetType() const override;  // 01

    bool        GetMarkerUsed(std::uint32_t auiIndex) const;                          // compared callee: 0x181f20
    ActorHandle GetMarkerUser(std::uint32_t auiIndex) const;                          // compared callee: 0x1820a0
    void        SetMarkerUsed(std::uint32_t auiIndex, Actor* apActor, bool abVal);    // compared callee: 0x181f50

    BSTArray<MarkerUsedData, BSTArrayHeapAllocator> usedMarkers;  // 10
};
static_assert(sizeof(ExtraUsedMarkers) == 0x28, "ExtraUsedMarkers size");

// The markers of a reference that are kept for actors.
class ExtraReservedMarkers : public BSExtraData
{
public:
    ExtraReservedMarkers();  // callee at 0x303f20, not reached here

    ActorHandle GetMarkerReserver(std::uint32_t auiIndex) const;                          // callee at 0x1824d0
    void        SetMarkerReserved(std::uint32_t auiIndex, Actor* apActor, bool abVal);    // compared callee: 0x182280

    BSTArray<MarkerUsedData, BSTArrayHeapAllocator> reservedMarkerArray;  // 10
    std::uint64_t                                   unk28;                // 28
};
static_assert(sizeof(ExtraReservedMarkers) == 0x30, "ExtraReservedMarkers size");

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;           // callee at 0x17e840
    BSExtraData* GetExtraDataUnsafe(ExtraDataType a_type) const;  // compared callee: 0x1571c0
    BSExtraData* Add(BSExtraData* a_extra);                       // compared callee: 0x17e0e0

    // The steps of GetByType, which this function has in place once.
    BSExtraData* GetLocked(ExtraDataType a_type) const
    {
        BSReadLockGuard guard(_lock);
        return GetExtraDataUnsafe(a_type);
    }

    std::uint64_t           unk00[3];  // 00
    mutable BSReadWriteLock _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view: the bases between the counted base and the members are not declared.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static constexpr std::uint32_t kGameOnlyExtra = 1u << 31;

    bool SetMarkerUsed(std::uint32_t aiMarkerIndex, Actor* apActor, bool abVal, bool abIgnoreReservations);  // compared: 0x2ff270

    std::uint64_t unk30[8];   // 30
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player31df300;
