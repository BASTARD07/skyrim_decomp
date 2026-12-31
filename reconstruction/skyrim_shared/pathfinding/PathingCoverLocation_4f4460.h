// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing, community and sibling sources through skyrim_shared/pathfinding/BSPathingLocation.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingCoverLocation: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/pathfinding/BSPathingLocation.h
// BSPathingLocation::Function11b6cf0: GUESS(low); the name of the merged unit skyrim_shared/pathfinding/BSPathingLocation_11b66b0.h
// a_location: GUESS(low); for the draft of this unit
// PathingCellPtr, CoverPathing, CoverPathing::Function4dae30, ::Function4daf00, g_pathing_31df208, CoverActor, CoverActor::unk00, CoverActor::position: GUESS(low) STANDIN
// PathingCoverLocation::unk38 to ::unk60, a_actor, a_position, a_source: GUESS(low)
// CoverPathing::Function4dae30::a_cell, CoverPathing::Function4daf00::a_cell: GUESS(low)
// BSNavmeshInfo, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header skyrim_shared/pathfinding/BSPathingLocation_11b66b0.h
// BSNavmeshInfoArray, BSPathingLocation::unk0C, BSPathingLocation::unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLocation.h"

using PathingCellPtr = BSTSmartPointer<BSPathingCell>;

// guess: an object with its position.
struct CoverActor
{
    std::uint8_t unk00[0x54];  // 00
    NiPoint3     position;     // 54
};
static_assert(offsetof(CoverActor, position) == 0x54, "CoverActor::position offset");

class CoverPathing
{
public:
    void Function4dae30(const CoverActor* a_source, PathingCellPtr& a_cell);  // callee at 0x4dae30
    void Function4daf00(const void* a_source, PathingCellPtr& a_cell);        // callee at 0x4daf00
};

extern CoverPathing* g_pathing_31df208;  // data at 0x31df208

// The location is the base; the table of virtual functions comes before it.
class PathingCoverLocation : public BSPathingLocation
{
public:
    explicit PathingCoverLocation(const CoverActor* a_actor);                // compared: 0x4f4460
    PathingCoverLocation(const NiPoint3& a_position, const void* a_source);  // callee at 0x4f4520
    virtual ~PathingCoverLocation();                                         // 00

    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    std::uint64_t unk50;     // 50
    std::uint32_t unk58;     // 58
    std::uint8_t  unk5C[4];  // 5C
    std::uint8_t  unk60[8];  // 60
};
static_assert(offsetof(PathingCoverLocation, unk38) == 0x38, "PathingCoverLocation::unk38 offset");
