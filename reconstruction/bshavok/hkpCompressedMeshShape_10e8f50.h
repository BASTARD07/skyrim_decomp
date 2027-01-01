// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through the included headers, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape: EXE_RTTI STANDIN; partial view, declared again because no merged one has both the contents of a chunk and the error; hkpCompressedMeshShape_10e5fb0.h, which has the chunk, also brings a second hkVector4
// Chunk, offset, vertices, indices, stripLengths, weldingInfo, materialInfo, reference, transformIndex, bitsPerIndex, bitsPerWIndex, radius, weldingType, materialType, materials, materials16, materials8, transforms, bigVertices, bigTriangles, chunks, convexPieces, error: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BigTriangle, ConvexPiece: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// indexMask at 38 and wIndexMask at 3C: as in the merged hkpCompressedMeshShape_10e5fb0.h
// UnpackTriangle, NextIndex: GUESS(low); the merged TriangleSoup_10e6630.h and HkpObj_10e67b0.h declare these functions without naming their owner as the chunk
// AppendChunk, kNoIndex, kNoTriangle, unk10, unk18, unk20, unk28, unk46, unk58, a_chunk, a_geometry, a_first, a_error, a_a, a_b, a_c, a_index, a_winding: GUESS(low)
// StoreTransformed, a_result, a_transform, a_position: GUESS(low); the name that the merged FreeFunction_aa7270.h gives this function, whose header brings a second hkVector4
// hkGeometry, Triangle, PushBackCopy, hkReferencedObject, hkArray, hkVector4, hkQsTransform: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpConvexVerticesShape_10efd80.h"

// Scales a position, turns it and then moves it.
void StoreTransformed(hkVector4& a_result, const hkQsTransform& a_transform, const hkVector4& a_position);  // callee at 0xaa7390

// Havok's packed triangle mesh: triangles in chunks, with vertices of 16 bits relative to their chunk.
class hkpCompressedMeshShape : public hkReferencedObject
{
public:
    // Stands for no chunk and for no transform.
    static constexpr std::uint16_t kNoIndex = 0xFFFF;
    // Stands for the end of the triangles of a chunk.
    static constexpr std::int32_t kNoTriangle = -1;

    struct BigTriangle;
    struct ConvexPiece;

    struct Chunk
    {
        // Unpacks the corners of the triangle whose indices start at a_first.
        void UnpackTriangle(std::int32_t a_first, float a_error, hkVector4& a_a, hkVector4& a_b, hkVector4& a_c) const;  // callee at 0x10e6630

        // The start of the next triangle after a_index, or kNoTriangle; whether it is turned over is stored in a_winding.
        std::int32_t NextIndex(std::int32_t a_index, std::int32_t& a_winding) const;  // callee at 0x10e67b0

        hkVector4              offset;          // 00
        hkArray<std::uint16_t> vertices;        // 10, three numbers for each vertex
        hkArray<std::uint16_t> indices;         // 20
        hkArray<std::uint16_t> stripLengths;    // 30
        hkArray<std::uint16_t> weldingInfo;     // 40
        std::uint32_t          materialInfo;    // 50
        std::uint16_t          reference;       // 54, the chunk that holds the triangles for this one
        std::uint16_t          transformIndex;  // 56
        std::uint64_t          unk58;           // 58
    };
    static_assert(sizeof(Chunk) == 0x60, "Chunk size");

    // Adds the triangles of a chunk to a geometry; they share the vertices that they share in the chunk.
    void AppendChunk(std::int32_t a_chunk, hkGeometry& a_geometry) const;  // compared: 0x10e8f50

    std::uint64_t          unk10;          // 10
    std::uint64_t          unk18;          // 18
    std::uint64_t          unk20;          // 20
    std::uint64_t          unk28;          // 28
    std::int32_t           bitsPerIndex;   // 30
    std::int32_t           bitsPerWIndex;  // 34
    std::int32_t           indexMask;      // 38
    std::int32_t           wIndexMask;     // 3C
    float                  radius;         // 40
    std::uint8_t           weldingType;    // 44
    std::uint8_t           materialType;   // 45
    std::uint16_t          unk46;          // 46
    hkArray<std::uint32_t> materials;      // 48
    hkArray<std::uint16_t> materials16;    // 58
    hkArray<std::uint8_t>  materials8;     // 68
    hkArray<hkQsTransform> transforms;     // 78
    hkArray<hkVector4>     bigVertices;    // 88
    hkArray<BigTriangle>   bigTriangles;   // 98
    hkArray<Chunk>         chunks;         // A8
    hkArray<ConvexPiece>   convexPieces;   // B8
    float                  error;          // C8, the size of one step of a packed vertex
};
static_assert(offsetof(hkpCompressedMeshShape, transforms) == 0x78, "hkpCompressedMeshShape::transforms offset");
static_assert(offsetof(hkpCompressedMeshShape, chunks) == 0xA8, "hkpCompressedMeshShape::chunks offset");
static_assert(offsetof(hkpCompressedMeshShape, error) == 0xC8, "hkpCompressedMeshShape::error offset");
