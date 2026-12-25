// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, written from the listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this unit; the memory context scope and the heap accessor come from the included shared headers bscore/AutoMemContext.h and bscore/MemoryManager.h.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
// Function1532e80, g_particleNumbers3435fd8, context, particle, vertex, kMemoryContext, kParticleCount, kVerticesPerParticle: GUESS(low)
// BSParticleShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without its bases
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

extern float*        g_particleNumbers3435fd8;  // rva: 0x3435fd8

// Partial view: its base BSShaderProperty is left out.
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
