// Source exposure: mixed (community headers, FNV and Fallout 3 sibling patterns, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing with adapted lock-release and allocation-context helpers credited below.
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, GetOrCreateRenderPassIndex, PassGroup, BSRenderPass, BSGeometry, BSShaderProperty, NiAlphaProperty, passes, validPassBits, renderPass, activePassIndexList, geometry, alphaProperty, shaderProperty, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x1560d10 BSBatchRenderer::GetOrCreateRenderPassIndex
#include "BSBatchRenderer_1560d10.h"

// Compute the pass slot for the render pass, ensure its technique has a pass group, and register inactive groups in sorted order.
void BSBatchRenderer::GetOrCreateRenderPassIndex(int* slot, unsigned int* groupIndex, BSRenderPass* pass, unsigned int technique)
{
    BSGeometry* geometry = pass->geometry;
    BSShaderProperty* property = geometry->shaderProperty;
    NiAlphaProperty* alpha = geometry->alphaProperty;
    if ((property->flags & (1ull << 54)) > 0) {
        *slot = 4;
    } else {
        int test = alpha ? ((alpha->flags >> 9) & 1) : 0;
        *slot = test | static_cast<int>((property->flags >> 35) & 2);
    }

    unsigned int index = lookup.capacity - lookup.freeCount;
    if (lookup.Insert(technique, index, groupIndex)) {
        *groupIndex = index;
        renderPass.Add();
    }
    PassGroup* data = static_cast<PassGroup*>(renderPass.data);
    if (!data[*groupIndex].validPassBits) {
        PassIndexNode* list = &activePassIndexList;
        if (technique) {
            PassIndexNode* node = list;
            PassIndexNode* previous = nullptr;
            bool inserted = false;
            while (node && !inserted) {
                if (!node->value) {
                    node->value = technique;
                    inserted = true;
                } else if (technique < node->value && !previous) {
                    list->PushFront(technique);
                    inserted = true;
                } else if (technique < node->value) {
                    PassIndexNode* entry = PassIndexNode::CreateNode(technique);
                    previous->next = entry;
                    entry->next = node;
                    inserted = true;
                } else if (!node->next) {
                    node->next = PassIndexNode::CreateNode(technique);
                    inserted = true;
                }
                previous = node;
                node = node->next;
            }
        }
    }
}
