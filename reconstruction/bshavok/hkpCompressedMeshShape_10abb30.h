// Source exposure: mixed (community headers; sibling decompilation code through hkVector4_b06940.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape, ConvexPiece: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// offset, vertices, faceVertices, faceOffsets, reference, transformIndex: OBSERVED; the member names in the image's reflection data
// Chunk, indices, stripLengths, weldingInfo, materialInfo: from hkpCompressedMeshShape_10d0940.h, labelled there
// a_rhs: GUESS(low)
#pragma once

#include <cstdint>

#include "hkVector4_b06940.h"

// A shape made of many triangles in packed form.
class hkpCompressedMeshShape
{
public:
    // One convex part of the mesh. The view in hkpCompressedMeshShape_10d0a40.h is built for the destructor: its arrays own their storage and cannot be copied.
    class ConvexPiece
    {
    public:
        ConvexPiece& operator=(const ConvexPiece& a_rhs);  // compared: 0x10abb30

        hkVector4              offset;          // 00
        hkArray<std::uint16_t> vertices;        // 10
        hkArray<std::uint8_t>  faceVertices;    // 20
        hkArray<std::uint16_t> faceOffsets;     // 30
        std::uint16_t          reference;       // 40
        std::uint16_t          transformIndex;  // 42
    };
    static_assert(sizeof(ConvexPiece) == 0x50, "ConvexPiece size");

    // One chunk of the mesh. hkpCompressedMeshShape_10d0940.h declares it for the destructor, with arrays that cannot be copied.
    class Chunk
    {
    public:
        Chunk& operator=(const Chunk& a_rhs);  // compared: 0x10ab8a0

        hkVector4              offset;          // 00
        hkArray<std::uint16_t> vertices;        // 10
        hkArray<std::uint16_t> indices;         // 20
        hkArray<std::uint16_t> stripLengths;    // 30
        hkArray<std::uint16_t> weldingInfo;     // 40
        std::uint32_t          materialInfo;    // 50
        std::uint16_t          reference;       // 54
        std::uint16_t          transformIndex;  // 56
    };
    static_assert(sizeof(Chunk) == 0x60, "Chunk size");
};
