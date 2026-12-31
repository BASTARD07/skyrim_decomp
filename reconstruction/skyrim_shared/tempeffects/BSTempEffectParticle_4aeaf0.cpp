// Source exposure: mixed (community declarations, two of them from a GPL library and used as names and declarations only; the executable's run-time type information; sibling source; merged headers, labelled there; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4aeaf0 BSTempEffectParticle::Spawn
// Adapted bodies: BSTempEffectParticle::BSTempEffectParticle from the merged skyrim_shared/tempeffects/BSTempEffectParticle_4ae570.cpp of this project
#include "BSTempEffectParticle_4aeaf0.h"

// The child of a cell's scene node that holds what moves about.
constexpr std::uint16_t kDynamicNode = 4;

// Sets up a particle effect for a model in a cell and keeps a reference to a_spawnNode, which may be null.
inline BSTempEffectParticle::BSTempEffectParticle(TESObjectCELL* a_cell, float a_lifetime, const char* a_modelName, NiAVObject* a_spawnNode) :
    BSTempEffect(a_cell, a_lifetime), modelName(a_modelName), translate(g_zeroPoint331c458), scale(1.0f), spawnNode(a_spawnNode), impactData(nullptr), unkE8(false)
{
    rotate.entry[0][0] = 1.0f;
    rotate.entry[0][1] = 0.0f;
    rotate.entry[0][2] = 0.0f;
    rotate.entry[1][0] = 0.0f;
    rotate.entry[1][1] = 1.0f;
    rotate.entry[1][2] = 0.0f;
    rotate.entry[2][0] = 0.0f;
    rotate.entry[2][1] = 0.0f;
    rotate.entry[2][2] = 1.0f;
    spawnNodeTransform.MakeIdentity();
}

// Starts a particle effect in an attached cell.
BSTempEffectParticle* BSTempEffectParticle::Spawn(TESObjectCELL* a_cell, float a_lifetime, const char* a_modelName, const NiMatrix3& a_normal, const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_target)
{
    BSTempEffectParticle* effect = nullptr;
    if (a_cell && a_cell->cellState == TESObjectCELL::kAttached && a_modelName) {
        effect = new BSTempEffectParticle(a_cell, a_lifetime, a_modelName, a_target);

        const NiNode* const cellNode = a_cell->GetCell3D();
        NiAVObject* const   parent = cellNode && kDynamicNode < cellNode->childrenSize ? cellNode->children[kDynamicNode] : nullptr;
        effect->dynamicCellNode = static_cast<NiNode*>(parent);
        effect->rotate = a_normal;
        effect->translate = a_position;
        effect->scale = a_scale;
        effect->flags = a_flags;

        // Asks for the model, in place of an earlier request.
        effect->unkE8 = true;
        if (effect->cloneTask) {
            effect->cloneTask->Cancel(effect->cloneTask->eState, nullptr);
            effect->cloneTask = nullptr;
        }
        effect->cloneTask = new BGSParticleObjectCloneTask(effect->modelName);
        effect->cloneTask->flags = a_flags;
        effect->unkE8 = false;

        effect->CheckAttachParticleObject();
        g_processLists219e570->AddEffect(effect);
    }
    return effect;
}
