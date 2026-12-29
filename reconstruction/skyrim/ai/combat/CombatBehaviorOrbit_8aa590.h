// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; through the included headers, names from sibling decompilation code and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: written from the pinned image listing; the shape follows the merged CombatBehaviorOrbitDistant_8ace00.cpp of this folder.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorOrbit: EXE_RTTI STANDIN; declared in CombatBehaviorSavedData.h, labelled there
// BGSWorldLocation: from the included headers, labelled there
// Character, Character::Function8f22d0: from skyrim_shared/actors/Character_8f22d0.h, labelled there
// TESObjectREFR::GetWorldLocation, StartCombatPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0), as the merged combat headers label them
// CreateOrbitPath: GUESS(low)
#pragma once

#include <cstdint>

#include "CombatActorLock.h"
#include "CombatBehaviorSavedData.h"
#include "Setting.h"
#include "../../../skyrim_shared/actors/Character_8f22d0.h"

// Sets a path going. The merged CombatPath.h declares it as CombatPath::Start, with its own view of the path.
void StartCombatPath(CombatPathing8d8da0* a_path);  // callee at 0x8d9000

// Makes a path that circles a place. The merged CombatPath.h declares it as CombatPathUtilities::CreateOrbitPath, with its
// own view of the path.
CombatPathing8d8da0* CreateOrbitPath(Actor* a_actor, const BGSWorldLocation& a_location, float a_radius, std::uint32_t a_flags);  // callee at 0x8ed770
