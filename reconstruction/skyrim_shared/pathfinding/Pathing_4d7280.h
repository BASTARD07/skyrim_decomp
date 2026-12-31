// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, community and sibling sources through skyrim_shared/pathfinding/BSPathingLocation.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLocation, BSPathingCell, BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing, Pathing::Function4d7280, Pathing::FindCell4dae30, PathingSubject4d7280, unk00, position: GUESS(low)
// BSPathingCell::references, BSPathingCell::spare0C, BSTSmartPointer::cell, held, unk08, unk10, unk18, unk20, unk28, unk2A, unk2B, unk2C: GUESS(low); for the draft of this unit
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/pathfinding/BSPathingLocation.h
// Adapted bodies: none in this file. The pointer and reference count are in bscore/BSScrapArray.h, credited there.
#pragma once

#include "BSPathingLocation.h"

struct PathingSubject4d7280
{
    std::uint8_t unk00[0x54];
    NiPoint3 position;
};

static_assert(0x30 == sizeof(BSPathingLocation), "pathing location size");

class Pathing
{
public:
    void FindCell4dae30(PathingSubject4d7280* a_subject, BSTSmartPointer<BSPathingCell>* owningCell);

    // Builds a pathing location at the subject's position in the cell that holds it.
    BSPathingLocation Function4d7280(PathingSubject4d7280* a_subject);  // compared: 0x4d7280
};
