// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::Function4494c0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CellInfoNode, CellInfoSeed, TESObjectCELL::FillInfo: GUESS(low); the CrashLogger PDB tables (59818@2026.10.24, reconstruction/generated/crashlogger_pdb) hold none of these names
// BGSAIWorldLocationInteriorCell: EXE_RTTI; the image's name of CellInfoNode
// CellInfoNode::owner, CellInfoNode::info, CellInfoSeed::x, CellInfoSeed::y, CellInfoSeed::z: GUESS(low); offsets and the twelve-byte seed are read from the listing
// g_interiorCellCreator_31e7780: GUESS(low); unmapped/support/FreeFunction_454a40.cpp registers the maker of interior cell locations there
// IBSTCreator: from bssystem/AutoRegisterFactory.h, labelled there; IAIWorldLocation: from skyrim/ai/IAIWorldLocation.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>
#include "TESObjectCELL_2bf630.h"
#include "../../bssystem/AutoRegisterFactory.h"
#include "../../skyrim/ai/IAIWorldLocation.h"

// The seed the info fill starts from: three zeroed scalars, twelve bytes in the listing.
struct CellInfoSeed
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(CellInfoSeed) == 0xC, "seed size");

// The package location of an interior cell. Its base IAIWorldLocation holds only the pointer to the virtual functions.
struct CellInfoNode : public IAIWorldLocation
{
public:
    void*        owner;  // 08
    void*        info;   // 10
};
static_assert(offsetof(CellInfoNode, info) == 0x10, "info offset");
// The class the image's run-time type information names BGSAIWorldLocationInteriorCell. The accepted symbol of 0x4494c0 holds the name CellInfoNode, so the class keeps it.
using BGSAIWorldLocationInteriorCell = CellInfoNode;

// Makes the locations of interior cells; 0x454a40 registers it.
extern IBSTCreator<IAIWorldLocation>* g_interiorCellCreator_31e7780;  // 0x31e7780
