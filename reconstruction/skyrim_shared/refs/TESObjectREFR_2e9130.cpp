// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; further sources through the included merged headers, which name them).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2e9130 TESObjectREFR::RemoveWaterObject
// root, node, extra, childIndex, water, waterNode, child, collision, collidable, cell, index, inner, i: GUESS(low)
#include "TESObjectREFR_2e9130.h"

// Drops the water record of the reference, takes its water out of the water updates and out of the cell, and detaches the water node.
void TESObjectREFR::RemoveWaterObject()
{
    NiAVObject* root = Get3D2();
    NiNode* node = root ? root->AsNode() : nullptr;

    if (BSExtraData* extra = extraList.GetByType(kPlaceableWaterType)) {
        extraList.Remove(extra, true);
    }

    std::uint32_t childIndex = BSTArrayBase::kNoIndex;
    BGSWaterCollisionManager::BhkPlaceableWater* water = nullptr;
    if (node) {
        NiAVObject* waterNode = nullptr;
        for (std::uint32_t i = 0; !waterNode && i < node->childrenSize; ++i) {
            NiAVObject* child = node->children[i];
            if (child && child->name.value == g_waterNodeName31df330.value) {
                waterNode = child;
                childIndex = i;
            }
        }
        if (waterNode && waterNode->collisionObject) {
            bhkNiCollisionObject* collision = waterNode->collisionObject->AsBhkNiCollisionObject();
            if (collision && collision->body) {
                const hkpCdBody* collidable = collision->body->GetCollidable();
                if (collidable && collidable->GetShape()) {
                    // the water is the inner shape
                    hkpShape* inner = static_cast<const hkpBvShape*>(collidable->GetShape())->childShape.childShape;
                    water = static_cast<BGSWaterCollisionManager::BhkPlaceableWater*>(inner);
                }
            }
        }
    }
    if (!water) {
        water = extraList.GetPlaceableWater();
    }

    if (water) {
        water->SetDisabled(true);
        water->Unlink();
        if (TESObjectCELL* cell = parentCell) {
            const std::uint32_t index = cell->placeableWaters.Find(water);
            if (index < BSTArrayBase::kNoIndex) {
                cell->placeableWaters.RemoveAt(index);
            }
        }
    }

    if (node && childIndex < BSTArrayBase::kNoIndex) {
        node->DetachChildAt2(childIndex);
    }
}
