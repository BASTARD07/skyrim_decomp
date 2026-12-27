// Source exposure: mixed (names of the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// CombatManager, CombatGroup, CombatController, Actor: from CombatManager.h and Actor.h, labelled there
// AutoMemContext, MemoryManager: from the bscore headers, labelled there
// CombatController::operator new: GUESS(low); the heap calls stand in the listing of 0x8521a0
// kCombatMemContext, a_size: GUESS(low)
// a_group, context, controller, current: GUESS(low)
#pragma once

// Function8521a0, Function818f00, Function819730, Function8198e0: from skyrim/ai/CombatManager.h, labelled there
// combatController, combatGroup, a_attacker: from skyrim/ai/Actor.h, labelled there
// Instance, Allocate: from bscore/MemoryManager.h, labelled there
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "CombatManager.h"

// The allocation context that is set while a fight starts.
constexpr std::uint32_t kCombatMemContext = 0x74;

// Controllers live on the engine heap.
inline void* CombatController::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
