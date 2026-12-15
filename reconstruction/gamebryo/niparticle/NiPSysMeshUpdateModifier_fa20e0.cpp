// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfa20e0 NiPSysMeshUpdateModifier::PostLinkObject
// CI hash: 0xfa20e0 ?PostLinkObject@NiPSysMeshUpdateModifier@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiPSysMeshUpdateModifier_fa20e0.h"

// Runs the base link step, then hands each mesh in the array to the target's particle data.
void NiPSysMeshUpdateModifier::PostLinkObject(NiStream& a_stream)
{
    NiObject::PostLinkObject(a_stream);

    ParticleDataRef* particleData = target->particleData;
    if (particleData->hasMeshes) {
        for (std::uint32_t i = 0; i < particleData->meshCount; ++i) {
            if (i < meshes.capacity && meshes.data[i]) {
                particleData->SetMesh(i, meshes.data[i]);
            }
        }
    }
}
