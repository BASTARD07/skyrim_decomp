// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: EXE_RTTI
// Pathing::Function4daf00, Pathing::Function4db240, a_gameCell, a_result, unk20, unk44: GUESS(low)
// TESWorldSpace, TESObjectCELL, TESObjectCELL::GetCoordinates, TESObjectCELL::IsInteriorCell, cellFlags, cellGameFlags, worldSpace, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/pathfinding/PathingCell.h"

class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
public:
    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);

    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    std::uint8_t   unk20[0x20];    // 20
    std::uint16_t  cellFlags;      // 40
    std::uint16_t  cellGameFlags;  // 42
    std::uint8_t   unk44[0xE4];    // 44
    TESWorldSpace* worldSpace;     // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

template <class T>
class BSTSmartPointer;

class Pathing
{
public:
    bool Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_result);
    bool Function4daf00(TESObjectCELL* a_gameCell, BSTSmartPointer<BSPathingCell>& a_result);  // compared: 0x4daf00
};
