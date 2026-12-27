// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// NiPSysSphericalCollider, AutoMemContext, MemoryManager: declared and labelled in the included headers
// CreateDefault, CreateObject, kParticleMemoryContext: GUESS(low)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/NiPSysSphericalCollider_fba4c0.h"

constexpr std::uint32_t kParticleMemoryContext = 0x42;

inline void* NiPSysSphericalCollider::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
