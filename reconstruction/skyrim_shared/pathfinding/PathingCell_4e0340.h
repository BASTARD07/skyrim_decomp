// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingCell, BSPathingCell: EXE_RTTI
// PathingCell::GetCell, PathingCell::worldSpaceID, PathingCell::cellID: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESWorldSpace, TESObjectCELL, Pathing, Pathing::LookupForm, TESWorldSpace::Function4e08c0, gPathing4e02f0, kWorldSpaceFormType, kCellFormType: GUESS(low)
// BSPathingCell::refCount, BSPathingCell::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class TESObjectCELL;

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

class BSPathingCell
{
public:
    virtual ~BSPathingCell();

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class PathingCell : public BSPathingCell
{
public:
    // Finds the cell for cellID, through the world space when worldSpaceID is set.
    TESObjectCELL* GetCell();  // compared: 0x4e0340

    std::uint32_t worldSpaceID;  // 10
    std::uint32_t cellID;        // 14
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");
