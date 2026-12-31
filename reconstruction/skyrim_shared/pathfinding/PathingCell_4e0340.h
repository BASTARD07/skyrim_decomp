// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, community and sibling sources through skyrim_shared/pathfinding/BSPathingLocation.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingCell, BSPathingCell: EXE_RTTI
// PathingCell::GetCell, PathingCellInfo::worldSpaceID, PathingCellInfo::cellID: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESWorldSpace, TESObjectCELL, Pathing, Pathing::LookupForm, TESWorldSpace::Function4e08c0, gPathing4e02f0, kWorldSpaceFormType, kCellFormType: GUESS(low)
// BSPathingCell::refCount, BSPathingCell::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingCell::worldSpaceID, PathingCell::cellID: CRASHLOGGER_PDB(59818@2026.10.24); for the draft of this unit, the two IDs are in pathingCellInfo
#pragma once

#include <cstdint>

#include "BSPathingLocation.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t formType;  // 1A
};

class TESWorldSpace : public TESForm
{
public:
    TESObjectCELL* Function4e08c0(std::uint32_t a_cellID);
};

class TESObjectCELL : public TESForm
{
};

class Pathing
{
public:
    TESForm* LookupForm(std::uint32_t a_formID);
};

extern Pathing* gPathing4e02f0;

static_assert(offsetof(PathingCell, pathingCellInfo) == 0x10, "PathingCell::pathingCellInfo offset");
static_assert(offsetof(PathingCellInfo, cellID) == 0x04, "PathingCellInfo::cellID offset");
