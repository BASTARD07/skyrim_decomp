// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; they do the same search through a visitor and nothing was taken from them
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp:76
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp:915
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// kLayerMask, found, created, cinfo, collision, rigidBody, node: GUESS(low)
// 0x25f2b0 BGSDebris::Function25f2b0
// Adapted bodies: none
#include "BGSDebris_25f2b0.h"

namespace
{
    constexpr std::uint32_t kLayerMask = 0x7F;  // the part of a collision filter that names the layer
}

// Tells whether a scene object or anything below it has a body on a layer that debris should not use.
bool BGSDebris::Function25f2b0(NiAVObject* a_object)
{
    bool found = false;
    if (!a_object) {
        return false;
    }

    if (bhkNiCollisionObject* collision = dynamic_cast<bhkNiCollisionObject*>(a_object->collisionObject.get())) {
        if (bhkRigidBody* rigidBody = dynamic_cast<bhkRigidBody*>(collision->body.get())) {
            bool                     created;
            const bhkRigidBodyCinfo* cinfo = rigidBody->Unk_2F(created);
            switch (static_cast<COL_LAYER>(cinfo->rigidBody.collisionFilterInfo & kLayerMask)) {
            case COL_LAYER::kWeapon:
            case COL_LAYER::kBiped:
            case COL_LAYER::kDebrisSmall:
            case COL_LAYER::kDebrisLarge:
            case COL_LAYER::kShellCasting:
            case COL_LAYER::kCharController:
            case COL_LAYER::kDeadBip:
            case COL_LAYER::kBipedNoCC:
            case COL_LAYER::kCollisionBox:
                break;
            default:
                return true;
            }
        }
    }

    if (NiNode* node = a_object->AsNode()) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            if (!found) {
                found = Function25f2b0(node->children._data[i].get());
            }
        }
    }
    return found;
}
