// Source exposure: mixed (the pinned image listing; through the included bsshader/FreeFunction_10187b0.h the public Fallout 4 sibling momusdigital/f4_decomp, image RTTI, CrashLogger PDB names and community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the accepted bsshader/FreeFunction_10187b0.h; the class and the offsets are from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_7_o2.cpp:152
// BSGraphics, Utility, CreateDynamicTriShape: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) through bsshader/FreeFunction_10187b0.h
// BSDynamicTriShape_1017ee0, LockDynamicData, UnlockDynamicData: GUESS(low) STANDIN; the image's BSDynamicTriShape
// unk158, unk164, dynamicDataSize, dynamicData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_10187b0.h"

// The image's BSDynamicTriShape with the members this function reaches. The merged views of the class lack the model
// bound and the renderer data.
class BSDynamicTriShape_1017ee0 : public BSGeometry_10187b0
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Callee at 0xefd540.
    BSDynamicTriShape_1017ee0(std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_triangleCount,
        std::uint32_t a_dynamicDataSize);

    void* LockDynamicData();    // callee at 0xefd6b0
    void  UnlockDynamicData();  // callee at 0xefd710

    std::uint64_t unk158;        // 158
    std::uint8_t  unk160[0x20];  // 160
};
static_assert(sizeof(BSDynamicTriShape_1017ee0) == 0x180, "the size the function requests");

namespace BSGraphics
{
    namespace Utility
    {
        // Builds triangle geometry whose vertices can change, from separate attribute arrays; an absent attribute is null.
        BSDynamicTriShape_1017ee0* CreateDynamicTriShape(std::uint32_t a_dynamicAttributes, std::uint32_t a_triangleCount,
            const std::uint16_t* a_indices, std::uint32_t a_vertexCount, const NiPoint3* a_positions,
            const NiPoint2* a_texCoords0, const NiColorA* a_texCoords1, const NiPoint3* a_normals,
            const NiPoint3* a_binormals, const NiPoint3* a_tangents, const NiColorA* a_colors,
            const NiColorA* a_boneWeights, const std::uint8_t* a_boneIndices, const NiColorA* a_landData1,
            const NiColorA* a_landData2, const float* a_eyeData);  // compared: 0x1017ee0
    }
}
