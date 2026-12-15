// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4af9d0 BSTempEffectParticle::Function4af9d0
// CI hash: 0x4af9d0 ?Function4af9d0@BSTempEffectParticle@@QEAAXXZ
// Adapted bodies: none
#include "BSTempEffectParticle_4af9d0.h"

// Rebuilds the particle binding if both the source and object exist.
void BSTempEffectParticle::Function4af9d0()
{
    Function4afa60();
    ParticleSource* source = unk30;
    if (source && unkC8) {
        ParticleBinding binding;
        binding.unk00 = unkC8;
        binding.unk08 = &source->unkA0;
        binding.unk10 = source;
        binding.unk18 = &unkD0;
        binding.unk20 = &unkDC;
        binding.unk28 = 1;
        binding.unk29 = 1;
        binding.unk2A = 0;
        binding.unk30 = 0;
        ParticleBindingResult result;
        g_particleManager->Function642610(&binding, &result);
    }
}
