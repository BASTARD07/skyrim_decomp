// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4af940 BSTempEffectParticle::Function4af940
// CI hash: 0x4af940 ?Function4af940@BSTempEffectParticle@@QEAAXPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "BSTempEffectParticle_4af940.h"

// Stores the object, then rebuilds the particle binding if both the source and object exist.
void BSTempEffectParticle::Function4af940(NiAVObject* a_object)
{
    unkC8 = a_object;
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
