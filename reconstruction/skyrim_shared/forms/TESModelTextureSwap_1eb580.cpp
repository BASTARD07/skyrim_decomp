// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: GPL-3.0-or-later (declarations of the included shared headers; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1eb580 TESModel::QueueChildData
// 0x1eb7e0 TESModel::QueueTextures
// Adapted bodies: TESModel::QueueChildData, TESModel::QueueTextures (one loop here, and other arguments)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:212 (TESModel::QueueChildData; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:392 (TESModel::QueueTextures; CC0-1.0)
#include "TESModelTextureSwap_1eb580.h"

// Queues every texture of the model. The test before the loop is in the sibling body too, where it guards two loops.
void TESModel::QueueTextures(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>& a_queued, std::uint32_t a_loadLevel) const
{
    if (numTextures) {
        for (std::uint32_t i = 0; i < numTextures; ++i) {
            a_queued->AddRequest(textures[i], false, a_loadLevel, false);
        }
    }
}

// Queues the textures of the model, then the textures and models of the addon nodes it names.
void TESModel::QueueChildData(QueuedFile* a_parent, std::uint32_t a_loadLevel) const
{
    if (!a_parent) {
        return;
    }

    BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles> queuedTextures(GetTaskPriority(*a_parent), a_parent);
    QueueTextures(queuedTextures, a_loadLevel);

    if (numAddons) {
        BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> queuedModels(GetTaskPriority(*a_parent), a_parent);
        BSModelDB::DBTraits::ArgsType args(1, a_loadLevel);
        for (std::uint32_t i = 0; i < numAddons; ++i) {
            BGSAddonNode* const node = g_dataHandler219ded8->GetAddonNode(addons[i]);
            if (node && !(node->data.flags & BGSAddonNode::kQueuedWithModelBit)) {
                node->QueueTextures(queuedTextures, a_loadLevel);
                queuedModels->AddRequest(node, args);
            }
        }
    }
}
