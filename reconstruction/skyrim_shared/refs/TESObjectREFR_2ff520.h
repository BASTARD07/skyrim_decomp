// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_c_f4.cpp:214
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:11126
// ExtraReservedMarkers::SetMarkerReserved, ExtraUsedMarkers::GetMarkerUser: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MarkerUsedData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraUsedMarkers, ExtraReservedMarkers: EXE_RTTI STANDIN
// ExtraReservedMarkers::ExtraReservedMarkers, ExtraReservedMarkers::reservedMarkerArray, ExtraReservedMarkers::unk28: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged ExtraReservedMarkers_303f20.h
// ReservedMarkerArray, ReservedMarkerArray::data, ReservedMarkerArray::capacity, ReservedMarkerArray::unk0C, ReservedMarkerArray::size, ReservedMarkerArray::unk14: GUESS(low)
// From the included headers, labelled there: BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there; MemoryManager (bscore/MemoryManager.h); TESForm, TESObjectREFR, ExtraDataList, BSExtraData, Actor (skyrim_shared/refs/TESObjectREFR_6b2000.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class ExtraUsedMarkers : public BSExtraData
{
public:
    ActorHandle GetMarkerUser(std::uint32_t auiIndex) const;  // callee at 0x1820a0
};

struct MarkerUsedData;

// The engine array of the reserved markers; its elements are not touched here.
struct ReservedMarkerArray
{
    MarkerUsedData* data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    std::uint32_t   size;      // 10
    std::uint32_t   unk14;     // 14
};
static_assert(sizeof(ReservedMarkerArray) == 0x18, "ReservedMarkerArray size");

class ExtraReservedMarkers : public BSExtraData
{
public:
    ExtraReservedMarkers();  // callee at 0x303f20

    void SetMarkerReserved(std::uint32_t auiIndex, Actor* apActor, bool abVal);  // callee at 0x182280

    ReservedMarkerArray reservedMarkerArray;  // 10
    std::uint64_t       unk28;                // 28
};
static_assert(sizeof(ExtraReservedMarkers) == 0x30, "ExtraReservedMarkers size");

// The change flag of the marker lists of a reference.
constexpr std::uint32_t kMarkerChange = 0x80000000;
