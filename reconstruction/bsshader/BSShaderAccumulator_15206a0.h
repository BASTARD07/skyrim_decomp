// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, FinishAccumulatingSharedModes, RenderBatches, RenderDecalPassesAlt, UpdateWorldCameraProjection, camera, batchRenderer, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderGeometryGroup, RenderGroup, SaveWorldCameraProjection, g_renderStateFlags, g_depthWriteMode, unrecovered000, unrecovered018: GUESS(low)
// FinishAccumulatingCommonPasses, FinishAccumulatingMode22_BloodDecalPass, FinishAccumulatingMode25_VolumetricOrOcclusion, HasActivePassIndexInRange, ResetQueuedPassCounts, RenderDecalPasses, RenderEffects: CRASHLOGGER_PDB(59818@2026.10.24)
// drawDecals, sortByClosestPoint, useEqualDepthTest, activePassIndexList, autoClearPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// PassIndexNode, pass, next, SortAlphaPasses, unrecovered052, unrecovered05D, unrecovered12D, unrecovered068, unrecovered06D: GUESS(low)
#pragma once

#include <cstddef>

class NiCamera;

struct PassIndexNode
{
    unsigned int pass;
    PassIndexNode* next;
};

struct GeometryGroup
{
    unsigned char unrecovered000[0x26];
    unsigned char flags;

    void RenderGroup(unsigned int renderFlags);
};
static_assert(offsetof(GeometryGroup, flags) == 0x26, "flags offset");

class BSBatchRenderer
{
public:
    unsigned char unrecovered000[0x58];
    PassIndexNode activePassIndexList;
    unsigned char unrecovered068[0x4];
    bool autoClearPasses;
    unsigned char unrecovered06D[0x3];
    GeometryGroup* geometryGroups[16];

    bool HasActivePassIndexInRange(unsigned int firstPass, unsigned int lastPass) const;
    void SortAlphaPasses(NiCamera* camera, bool sortByClosestPoint);
    void ResetQueuedPassCounts();
};
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "activePassIndexList offset");
static_assert(offsetof(BSBatchRenderer, autoClearPasses) == 0x6C, "autoClearPasses offset");
static_assert(offsetof(BSBatchRenderer, geometryGroups) == 0x70, "geometryGroups offset");

class BSShaderAccumulator
{
public:
    unsigned char unrecovered000[0x10];
    NiCamera* camera;
    unsigned char unrecovered018[0x39];
    bool sortByClosestPoint;
    unsigned char unrecovered052[0xA];
    bool useEqualDepthTest;
    unsigned char unrecovered05D[0xCF];
    bool drawDecals;
    unsigned char unrecovered12D[0x3];
    BSBatchRenderer* batchRenderer;

    void RenderBatches(unsigned int first, unsigned int last, unsigned int flags, int group);
    void RenderDecalPasses(unsigned int renderFlags);
    void RenderDecalPassesAlt(unsigned int renderFlags);
    void RenderEffects(unsigned int renderFlags);
    void FinishAccumulatingCommonPasses(unsigned int renderFlags);
    void FinishAccumulatingSharedModes(unsigned int renderFlags);
    void FinishAccumulatingMode25_VolumetricOrOcclusion(unsigned int renderFlags);
    void FinishAccumulatingMode22_BloodDecalPass(unsigned int renderFlags);

private:
    void RenderGeometryGroup(int index, unsigned int renderFlags);
};
static_assert(offsetof(BSShaderAccumulator, camera) == 0x10, "camera offset");
static_assert(offsetof(BSShaderAccumulator, sortByClosestPoint) == 0x51, "sortByClosestPoint offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");
static_assert(offsetof(BSShaderAccumulator, useEqualDepthTest) == 0x5C, "useEqualDepthTest offset");
static_assert(offsetof(BSShaderAccumulator, drawDecals) == 0x12C, "drawDecals offset");

inline void BSShaderAccumulator::RenderGeometryGroup(int index, unsigned int renderFlags)
{
    const unsigned int lastPass = 0x5C006074u;
    GeometryGroup* group = batchRenderer->geometryGroups[index];
    if (group) {
        if ((group->flags & 1u) > 0u) {
            group->RenderGroup(renderFlags);
        } else {
            RenderBatches(1u, lastPass, renderFlags, index);
        }
    }
}

void SaveWorldCameraProjection();
void UpdateWorldCameraProjection();
extern unsigned int g_renderStateFlags;
extern unsigned int g_depthWriteMode;
