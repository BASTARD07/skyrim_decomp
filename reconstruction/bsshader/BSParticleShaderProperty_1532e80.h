// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, written from the listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this unit; the memory context scope comes from the included shared header bscore/AutoMemContext.h.
// BSParticleShaderProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, Allocate, EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// a_size, a_alignment, a_alignmentRequired: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Function1532e80, g_particleNumbers3435fd8, g_memoryManager, g_memoryManagerState, a_state, context, particle, vertex, kMemoryContext, kParticleCount, kVerticesPerParticle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;           // rva: 0x369a810
extern std::uint32_t g_memoryManagerState;      // rva: 0x369ac98
extern float*        g_particleNumbers3435fd8;  // rva: 0x3435fd8

class BSParticleShaderProperty
{
public:
    // The community emitter holds this many particles.
    static constexpr std::uint32_t kParticleCount = 78;
    // guess: a particle is drawn as four corners.
    static constexpr std::uint32_t kVerticesPerParticle = 4;

    // guess: the number of its particle for every vertex. The list is made on first use.
    static float* Function1532e80();
};
