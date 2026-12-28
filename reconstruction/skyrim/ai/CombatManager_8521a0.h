// Source exposure: mixed (the pinned image listing; FO3 and FO4 sibling resemblances named below, similar short helpers; names from skyrim/ai/CombatManager.h, skyrim/ai/Actor.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none. The origin check reports CombatController::operator new as similar to the sibling body cited below (CC0-1.0); ours is a short form written from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d9f8b0.cpp:258 resembles CombatController::operator new (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// CombatManager, CombatGroup, Function8521a0, Function818f00, Function819730, Function8198e0, CombatController, CombatController::operator new, Actor, combatController, combatGroup, a_attacker: from skyrim/ai/CombatManager.h and skyrim/ai/Actor.h, labelled there
// MemoryManager, Instance, Allocate, AutoMemContext: from bscore/MemoryManager.h and bscore/AutoMemContext.h, labelled there
// kCombatMemContext, a_size, a_group, context, controller, current: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "CombatManager.h"

// guess: the allocation context for what a fight needs.
constexpr std::uint32_t kCombatMemContext = 0x74;

// Controllers live on the engine heap.
inline void* CombatController::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
