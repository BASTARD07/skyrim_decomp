// Source exposure: mixed (the pinned image listing and its run-time type information; through AutoMemContext.h, MemoryManager.h, NiPSysSphericalCollider_fba4c0.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// CreateDefault, CreateObject, kParticleMemoryContext, a_size: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// NiPSysSphericalCollider: from unmapped/support/NiPSysSphericalCollider_fba4c0.h, labelled there
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/NiPSysSphericalCollider_fba4c0.h"

constexpr std::uint32_t kParticleMemoryContext = 0x42;

inline void* NiPSysSphericalCollider::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
