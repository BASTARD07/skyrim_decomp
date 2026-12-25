// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; solved units of this project).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read, nothing was adapted from them; GetAttributeOffset in the header follows CommonLibSSE-NG; names are labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_3_o2.cpp:52 (the same copy for one vertex at a time)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140730de0.cpp:373 (BSTempEffectGeometryDecal::DecalProjection, the same size and place of the coordinates)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectgeometrydecal.cpp:1914 (the same loop inside BSTempEffectGeometryDecal::BuildDecalGeometry)
// 0x4ad4b0 BSTempEffectGeometryDecal::Function4ad4b0
// Adapted bodies: none in this file; GetAttributeOffset is named in the header.
#include "BSTempEffectGeometryDecal_4ad4b0.h"

#include <cstring>

// Copies every vertex that has a new index to its new place and gives the copy its own texture coordinates.
void BSTempEffectGeometryDecal::Function4ad4b0(const std::uint8_t* a_source, std::uint8_t* a_target, const NiPoint3* a_texCoords,
    const std::uint16_t* a_newIndices, std::uint32_t a_vertexCount, std::uint64_t a_vertexDesc)
{
    const std::uint32_t vertexSize = BSGraphics::GetVertexSize(a_vertexDesc);
    const std::uint32_t texCoordOffset = BSGraphics::GetAttributeOffset(a_vertexDesc, BSGraphics::Vertex::VA_TEXCOORD0);
    for (std::uint32_t i = 0; i < a_vertexCount; ++i) {
        const std::uint16_t newIndex = a_newIndices[i];
        if (newIndex != kUnusedVertex) {
            const std::uint8_t* oldVertex = a_source + i * vertexSize;
            std::uint8_t*       newVertex = a_target + newIndex * vertexSize;
            memcpy_s(newVertex, vertexSize, oldVertex, vertexSize);
            reinterpret_cast<HalfTexCoord*>(newVertex + texCoordOffset)->Set(a_texCoords[i]);
        }
    }
}
