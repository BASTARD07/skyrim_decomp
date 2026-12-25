// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; solved units of this project).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read, nothing was adapted from them; GetAttributeOffset follows CommonLibSSE-NG; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_3_o2.cpp:52 (the same copy for one vertex at a time)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140730de0.cpp:373 (BSTempEffectGeometryDecal::DecalProjection, the same size and place of the coordinates)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectgeometrydecal.cpp:1914 (the same loop inside BSTempEffectGeometryDecal::BuildDecalGeometry)
// Adapted bodies: GetAttributeOffset from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/V/VertexDesc.h (MIT).
// BSTempEffectGeometryDecal, BSGraphics, Vertex, Attribute, VA_TEXCOORD0, GetAttributeOffset, a_attribute, NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, and NG has the attribute offset as a method of its VertexDesc
// FloatToHalf: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4ad4b0 (that it belongs to this class is a guess too), GetVertexSize, HalfTexCoord, u, v, Set, kUnusedVertex, kOffsetMask, a_desc, a_texCoord: GUESS(low)
// a_source, a_target, a_texCoords, a_newIndices, a_vertexCount, a_vertexDesc, a_value: GUESS(low)
#pragma once

#include <cstdint>

namespace BSGraphics
{
    struct Vertex
    {
        enum Attribute : std::uint8_t
        {
            VA_TEXCOORD0 = 0x1
        };
    };

    // A vertex description holds sizes and places as four-bit counts of four-byte words; this keeps one of them, in bytes.
    constexpr std::uint64_t kOffsetMask = 0x3C;

    // The size of one vertex in bytes.
    inline std::uint32_t GetVertexSize(std::uint64_t a_desc) { return (a_desc << 2) & kOffsetMask; }

    // The place of an attribute in the vertex, in bytes.
    inline std::uint32_t GetAttributeOffset(std::uint64_t a_desc, Vertex::Attribute a_attribute)
    {
        return (a_desc >> (4 * static_cast<std::uint8_t>(a_attribute) + 2)) & kOffsetMask;
    }
}

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

std::uint16_t FloatToHalf(float a_value);  // callee at 0xfde800

// A texture coordinate pair as the vertices store it.
struct HalfTexCoord
{
    // Packs x and y of a texture coordinate.
    void Set(const NiPoint3& a_texCoord)
    {
        u = FloatToHalf(a_texCoord.x);
        v = FloatToHalf(a_texCoord.y);
    }

    std::uint16_t u;  // 00
    std::uint16_t v;  // 02
};

class BSTempEffectGeometryDecal
{
public:
    static constexpr std::uint16_t kUnusedVertex = 0xFFFF;

    static void Function4ad4b0(const std::uint8_t* a_source, std::uint8_t* a_target, const NiPoint3* a_texCoords,
        const std::uint16_t* a_newIndices, std::uint32_t a_vertexCount, std::uint64_t a_vertexDesc);  // compared: 0x4ad4b0
};
