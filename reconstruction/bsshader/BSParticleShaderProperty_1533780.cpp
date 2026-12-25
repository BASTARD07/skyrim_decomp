// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original, written from the listing, except the helpers in the header, which follow the sources named under Adapted bodies; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1533780 BSParticleShaderProperty::Function1533780
// Adapted bodies: the array accessors, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT), shortened; NiBound::SetCenterAndRadius and NiPoint3::operator=, from the solved reconstruction/gamebryo/nimain/NiNode_ee24d0.h, which takes them from the sister sources cited in the header.
#include "BSParticleShaderProperty_1533780.h"

// Joins the world bounds of all emitter objects into the bound of the particle geometry and widens it by a fixed amount.
// Without any usable bound the radius becomes zero.
void BSParticleShaderProperty::Function1533780()
{
    if (particleShaderGeometry) {
        NiBound& bound = particleShaderGeometry->modelBound;
        bool     found = false;
        for (std::uint32_t i = 0; i < particleEmitters.size(); ++i) {
            NiAVObject* object = particleEmitters[i]->GetBoundsObject();
            if (object && object->worldBound.radiusBits != 0) {
                const NiBound& other = object->worldBound;
                if (found) {
                    bound.Merge(&other);
                } else {
                    bound.SetCenterAndRadius(other.center, other.radius);
                    found = true;
                }
            }
        }
        if (found) {
            bound.radius += kExtraRadius;
        } else {
            bound.radius = 0.0f;
        }
    }
}
