// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff0440 BSParticleSystemManager::Functionff0440
// Adapted bodies: none
#include "BSParticleSystemManager_ff0440.h"

// Registers the target on the first linked element of the requested type, or walks the
// children of the node when the particle geometry is absent.
bool BSParticleSystemManager::Functionff0440(BSParticleSystemManager* a_manager, void* a_target)
{
    if (!a_manager) {
        return false;
    }
    if (a_manager->AsParticlesGeom()) {
        if (a_manager->GetRTTI() != &g_particlesRTTI) {
            return false;
        }
        a_manager->flag192 = 1;
        for (ParticleSystemNode* node = a_manager->first; node; node = node->next) {
            if (node->GetRTTI() == &g_impactRTTI) {
                node->target = a_target;
                return true;
            }
        }
        return false;
    }
    NiNode* node = a_manager->AsNode();
    if (!node) {
        return true;
    }
    const std::uint32_t count = node->children.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        BSParticleSystemManager* child = static_cast<BSParticleSystemManager*>(node->children.data[i]);
        if (!child) {
            continue;
        }
        if (!Functionff0440(child, a_target)) {
            return false;
        }
    }
    return true;
}
