// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB facts, no name taken from them; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::GetHeadingTarget and Actor::GetMaxHeadTrackDistance, from the Fallout 4 bodies cited below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:538
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:23486 (GetHeadingTarget of an earlier game; read after drafting, nothing was taken from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_2_o2.cpp:226
// Actor::GetHeadingTarget, Actor::GetMaxHeadTrackDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ObjectRefPtr, g_maxHeadTrackDistance209ff20, g_maxHeadTrackDistanceLarge209ff50: GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "Actor_180a90.h"
#include "TESActorBase_2e7400.h"

using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern float g_maxHeadTrackDistance209ff20;       // data at 0x209ff20
extern float g_maxHeadTrackDistanceLarge209ff50;  // data at 0x209ff50

// How far the actor turns its head for something.
inline float Actor::GetMaxHeadTrackDistance() const
{
    if (race->data.raceSize == RACE_SIZE::kExtraLarge) {
        return g_maxHeadTrackDistanceLarge209ff50;
    }
    return g_maxHeadTrackDistance209ff20;
}
