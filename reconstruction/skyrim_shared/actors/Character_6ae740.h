// Source exposure: mixed (community declarations; CrashLogger PDB names; the sources of skyrim_shared/actors/Character_6b5240.h and of the headers it includes, sibling sources and symbol names among them; run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESForm: from bsscript/Actor_6c5220.h, labelled there; Movement::MaxSpeeds, Movement::TypeData: from Character_6b5240.h, labelled there
// BGSMovementType, BGSMovementType::movementTypeData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; TESRace: from bsscript/Actor_6ad970.h, labelled there
// BGSMovementType::ForIndex, a_index, a_speeds, current, found, index, movementType: GUESS(low); ForIndex as in the merged BGSMovementType_393860.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/Actor_6c5220.h"
#include "Character_6b5240.h"

// How something moves: its name, its speeds and the thresholds of its animations.
class BGSMovementType : public TESForm
{
public:
    static BGSMovementType* ForIndex(std::uint32_t a_index);  // callee at 0x393860, the default movement type for a place

    Movement::TypeData movementTypeData;  // 20
};
static_assert(offsetof(BGSMovementType, movementTypeData) == 0x20, "BGSMovementType::movementTypeData offset");
