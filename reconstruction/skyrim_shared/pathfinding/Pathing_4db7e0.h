// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_f4.cpp:220 resembles PathingDoor::operator new (operatornew in the origin check) (found by the origin check; not opened for this file; CC0-1.0)
// PathingDoor: EXE_RTTI; the members lie as in the solved unit PathingDoor_4e2030.h
// TESHavokUtilities::FindCollidableRef: CRASHLOGGER_PDB(59818@2026.10.24)
// a_linkedCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDoorForm: GUESS(low); the value of FormType::Door in CommonLibSSE-NG
// IsDoorReference, a_formID, a_size, unk10, unk14, unk18, unk48, base, result, ref: GUESS(low)
#pragma once

#include "Pathing.h"
#include "BGSWorldLocation.h"

namespace TESHavokUtilities
{
    TESObjectREFR* FindCollidableRef(const hkpCollidable& a_linkedCollidable);  // callee at 0x404740
}

// A door that joins two places on the navmesh.
class PathingDoor : public BSPathingDoor
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit PathingDoor(std::uint32_t a_formID);  // callee at 0x4e0e00
    ~PathingDoor() override;                       // 00

    std::uint32_t     unk10;  // 10
    std::uint32_t     unk14;  // 14
    BSPathingLocation unk18;  // 18; the place on one side
    BSPathingLocation unk48;  // 48; the place on the other side
};
static_assert(sizeof(PathingDoor) == 0x78, "PathingDoor size");
