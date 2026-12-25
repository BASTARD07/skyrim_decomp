// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, written from the listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1532e80 BSParticleShaderProperty::Function1532e80
// Adapted bodies: none in this unit; the memory context scope comes from the included shared header bscore/AutoMemContext.h.
#include "BSParticleShaderProperty_1532e80.h"

// guess: gives the shared list that holds, for every vertex, the number of its particle. The first call makes the list.
float* BSParticleShaderProperty::Function1532e80()
{
    constexpr std::uint32_t kMemoryContext = 0x1A;

    AutoMemContext context(kMemoryContext);
    if (!g_particleNumbers3435fd8) {
        if (g_memoryManagerState != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerState);
        }
        g_particleNumbers3435fd8 = static_cast<float*>(
            g_memoryManager.Allocate(kParticleCount * kVerticesPerParticle * sizeof(float), 0, false));
        for (std::uint32_t particle = 0; particle < kParticleCount; ++particle) {
            for (std::uint32_t vertex = 0; vertex < kVerticesPerParticle; ++vertex) {
                g_particleNumbers3435fd8[particle * kVerticesPerParticle + vertex] = static_cast<float>(particle);
            }
        }
    }
    return g_particleNumbers3435fd8;
}
