// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4afaf0 BSTempEffectParticle::Detach
// Adapted bodies: none
#include "BSTempEffectParticle_4afaf0.h"

void BSTempEffectParticle::Detach()
{
    NiAVObject* object = particleObject;
    if (object) {
        NiNode* parent = object->parent;
        if (parent) {
            parent->DetachChild2(object);
        }
    }

    NiAVObject* geometry = particleObject;
    if (geometry) {
        NiNode* node = static_cast<NiNode*>(geometry->AsNode());
        if (node) {
            node->UpdateAddonNodeVisibility();
        }
    }
}
