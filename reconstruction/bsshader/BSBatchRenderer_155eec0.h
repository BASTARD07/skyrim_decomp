// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, RegisterPassSorted, GetOrCreateRenderPassIndex, PassGroup, BSRenderPass, BSShaderProperty, BSShaderMaterial, passes, validPassBits, renderPass, shaderProperty, passGroupNext, material, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GetMaterial, renderMemoryContext: GUESS(low)
// RegisterPass, GetVertexShaderForTechnique, GetNextPassSlotInGroup, GetNextActivePassIndex, GetRenderPassIndex, autoClearPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// PassIndexNode, AdvancePass, Entry, entries, sentinel, capacity, key, index, slotCount, InsertPassSorted: GUESS(low)
#pragma once

#include <cstddef>

class BSShaderMaterial;

class BSShaderProperty
{
public:
    BSShaderMaterial* GetMaterial() const { return material; }

    unsigned char unrecovered000[0x78];
    BSShaderMaterial* material;
};

static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

struct BSRenderPass
{
    unsigned char unrecovered000[8];
    BSShaderProperty* shaderProperty;
    unsigned char unrecovered010[0x20];
    BSRenderPass* passGroupNext;
};

static_assert(offsetof(BSRenderPass, shaderProperty) == 0x08, "BSRenderPass::shaderProperty offset");
static_assert(offsetof(BSRenderPass, passGroupNext) == 0x30, "BSRenderPass::passGroupNext offset");

class BSBatchRenderer
{
public:
    enum { slotCount = 5 };

    struct PassGroup
    {
        void InsertPassSorted(int slot, BSRenderPass* pass);

        BSRenderPass* passes[slotCount];
        unsigned int validPassBits;
    };

    struct Entry
    {
        unsigned int key;
        unsigned int index;
        Entry* next;
    };

    struct PassIndexNode;

    void GetOrCreateRenderPassIndex(int* slot, unsigned int* groupIndex, BSRenderPass* pass, unsigned int technique);
    void RegisterPassSorted(BSRenderPass* pass, unsigned int technique);
    void RegisterPass(BSRenderPass* pass, unsigned int technique);
    bool GetNextPassSlotInGroup(unsigned int group, unsigned int* slot);
    bool GetNextActivePassIndex(unsigned int& key, unsigned int& slot, PassIndexNode*& position);
    bool GetVertexShaderForTechnique(unsigned int& key, unsigned int& slot, PassIndexNode*& position);
    bool GetRenderPassIndex(unsigned int& key, int& slot, PassIndexNode*& position);
    bool AdvancePass(unsigned int& key, int& slot, PassIndexNode*& position);

    unsigned char unrecovered000[8];
    PassGroup* renderPass;
    unsigned char unrecovered010[0x1C];
    unsigned int capacity;
    unsigned char unrecovered030[8];
    Entry* sentinel;
    unsigned char unrecovered040[8];
    Entry* entries;
    unsigned char unrecovered050[0x1C];
    bool autoClearPasses;
};

static_assert(sizeof(BSBatchRenderer::PassGroup) == 0x30, "BSBatchRenderer::PassGroup size");
static_assert(offsetof(BSBatchRenderer::PassGroup, validPassBits) == 0x28, "PassGroup::validPassBits offset");
static_assert(offsetof(BSBatchRenderer, renderPass) == 0x08, "BSBatchRenderer::renderPass offset");
static_assert(offsetof(BSBatchRenderer, capacity) == 0x2C, "BSBatchRenderer::capacity offset");
static_assert(offsetof(BSBatchRenderer, sentinel) == 0x38, "BSBatchRenderer::sentinel offset");
static_assert(offsetof(BSBatchRenderer, entries) == 0x48, "BSBatchRenderer::entries offset");
static_assert(sizeof(BSBatchRenderer::Entry) == 0x10, "BSBatchRenderer::Entry size");
static_assert(offsetof(BSBatchRenderer, autoClearPasses) == 0x6C, "autoClearPasses offset");
