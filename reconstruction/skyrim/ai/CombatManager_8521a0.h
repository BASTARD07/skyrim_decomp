// Source exposure: mixed (the pinned image listing; FO3 and FO4 sibling resemblances named below; names from skyrim/ai/CombatManager.h, skyrim/ai/Actor.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none. The origin check reports CombatController::operator new as similar to the sibling body cited below (CC0-1.0); ours is a short form written from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d9f8b0.cpp:258 resembles CombatController::operator new (found by the origin check after drafting; CC0-1.0)
// CombatManager, CombatGroup, CombatController, Actor: from CombatManager.h and Actor.h, labelled there
// AutoMemContext, MemoryManager: from the bscore headers, labelled there
// CombatController::operator new: GUESS(low)
// kCombatMemContext, a_size: GUESS(low)
// a_group, context, controller, current: GUESS(low)
// Function8521a0, Function818f00, Function819730, Function8198e0: from skyrim/ai/CombatManager.h, labelled there
// combatController, combatGroup, a_attacker: from skyrim/ai/Actor.h, labelled there
// Instance, Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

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
