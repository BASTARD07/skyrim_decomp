// Source exposure: mixed (CrashLogger PDB names and layouts; merged units of this project: NiSkinPartition_f085b0.h and BSGeometry_efc980.h; the Fallout 4 sibling decompilation for the ScopedAllocContext resemblance; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ScopedAllocContext and the allocation-context thread-local, from the merged unit gamebryo/nimain/BSGeometry_efc980.h (BSGeometry::OnVisible)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_d_f4.cpp:318 resembles ScopedAllocContext::~ScopedAllocContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSGeometry, BSGeometry::OnVisible, BSGeometry::alphaProperty, BSGeometry::shaderProperty, BSGeometry::skinInstance, BSTriShape, BSMeshLODTriShape, BSFadeNode, BSShaderProperty, BSShaderProperty::fadeNode, NiSkinInstance, NiSkinInstance::skinPartition, NiCullingProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMeshLODTriShape::OnVisible, BSMeshLODTriShape::GetTriangleCountForLOD, NiSkinPartition::HasPartitionForLOD: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSkinPartition: from the included gamebryo/nimain/NiSkinPartition_f085b0.h
// kCullContext, g_allocContext_tls_0x768: as in the merged unit gamebryo/nimain/BSGeometry_efc980.h
// currentLevel, fadeState, level, first, second, a_process, a_extra, a_level: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiSkinPartition_f085b0.h"

class BSFadeNode;
class BSShaderProperty;
class NiCullingProcess;
class NiSkinInstance;

// The allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

// Installs a context for the length of a scope and puts the previous one back on exit.
class ScopedAllocContext
{
public:
    explicit ScopedAllocContext(std::uint32_t context) : previous(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = context;
    }

    ~ScopedAllocContext()
    {
        g_allocContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

// The culling process a geometry reports itself to.
class NiCullingProcess;

class BSShaderProperty
{
public:
    std::uint8_t  gap000[0x60];  // 000
    BSFadeNode*   fadeNode;      // 060
};
static_assert(offsetof(BSShaderProperty, fadeNode) == 0x60, "BSShaderProperty::fadeNode offset");

// The skinned instance a geometry carries.
class NiSkinInstance
{
public:
    std::uint8_t  gap000[0x18];       // 000
    NiSkinPartition* skinPartition;   // 018
};
static_assert(offsetof(NiSkinInstance, skinPartition) == 0x18, "NiSkinInstance::skinPartition offset");

// A node whose fade state decides how much of a level is drawn; the two bytes hold the current and
// previous level and the fade kind and state.
class BSFadeNode
{
public:
    std::uint8_t gap000[0x152];  // 000
    std::uint8_t unk152;         // 152
    std::uint8_t unk153;         // 153
    std::uint8_t gap154[4];      // 154
};
static_assert(offsetof(BSFadeNode, unk152) == 0x152, "BSFadeNode::unk152 offset");
static_assert(offsetof(BSFadeNode, unk153) == 0x153, "BSFadeNode::unk153 offset");

// The geometry base.
class BSGeometry
{
public:
    virtual ~BSGeometry();                                            // 00
    virtual void OnVisible(NiCullingProcess& a_process, std::int32_t a_extra);  // callee at 0xefc980

    static constexpr std::uint32_t kCullContext = 0x43;

    std::uint8_t     gap008[0x118];       // 008
    void*            alphaProperty;       // 120
    BSShaderProperty* shaderProperty;     // 128
    NiSkinInstance*  skinInstance;        // 130
    void*            rendererData;        // 138
    std::uint8_t     gap140[0x18];        // 140
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");

// A triangle mesh.
class BSTriShape : public BSGeometry
{
public:
    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
    std::uint32_t gap15C;         // 15C
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

// A triangle mesh that keeps the triangle count of each level of detail.
class BSMeshLODTriShape : public BSTriShape
{
public:
    // The count for a level, or for all coarser levels before it.
    std::uint32_t GetTriangleCountForLOD(std::uint32_t a_level) const;  // callee at 0x156fe50

    // Reports the mesh to the culling process unless its fade node hides the current level.
    void OnVisible(NiCullingProcess& a_process, std::int32_t a_extra) override;  // compared: 0x156fee0

    std::uint32_t lodTriangleCounts[3];  // 160
    std::uint32_t gap16C;                // 16C
};
static_assert(sizeof(BSMeshLODTriShape) == 0x170, "BSMeshLODTriShape size");
