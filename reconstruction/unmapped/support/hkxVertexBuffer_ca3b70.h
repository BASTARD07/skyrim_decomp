// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/Owneraa5f70.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// hkxVertexBuffer_ca3b70: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// hkxVertexBuffer_ca3b70::copy, VertexData, setNumVertices, copyVertex, other, resize: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// VertexDescription_ca3b70, Block_ca3b70, isEqual, unk00, unk08, pointer, sameDescription, data, description, numVerts, vectorData, floatData, uint32Data, uint16Data, uint8Data, vectorStride, floatStride, uint32Stride, uint16Stride, uint8Stride, count, i, a_other, a_numVerts, a_description, a_from, a_to: GUESS(low); names chosen here
// Owneraa5f70, Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there
#pragma once

#include "bshavok/Owneraa5f70.h"

#include <cstddef>
#include <cstdint>

// The layout of the vertex elements; only the comparison is used.
struct VertexDescription_ca3b70
{
    bool isEqual(const VertexDescription_ca3b70& a_other) const;  // callee at 0xca3710, not reconstructed here
};

// One block of vertex elements; only the pointer to them is used.
struct Block_ca3b70
{
    void*         pointer;  // 00
    std::uint64_t unk08;    // 08
};

// What the code uses of a vertex buffer.
class hkxVertexBuffer_ca3b70
{
public:
    struct VertexData
    {
        Block_ca3b70  vectorData;    // 00
        Block_ca3b70  floatData;     // 10
        Block_ca3b70  uint32Data;    // 20
        Block_ca3b70  uint16Data;    // 30
        Block_ca3b70  uint8Data;     // 40
        std::uint32_t numVerts;      // 50
        std::uint32_t vectorStride;  // 54
        std::uint32_t floatStride;   // 58
        std::uint32_t uint32Stride;  // 5C
        std::uint32_t uint16Stride;  // 60
        std::uint32_t uint8Stride;   // 64
    };

    // Makes room for the vertices; not reconstructed here.
    void setNumVertices(int a_numVerts, const VertexDescription_ca3b70& a_description);  // callee at 0xca37b0

    // Copies one vertex; guess: element by element. Not reconstructed here.
    void copyVertex(const hkxVertexBuffer_ca3b70& a_other, int a_from, int a_to);  // callee at 0xca3ca0

    // Copies the vertices of another buffer, resizing this one first if asked to. Buffers with equal descriptions are
    // copied block by block, others one vertex at a time.
    void copy(const hkxVertexBuffer_ca3b70& other, bool resize);

    std::uint8_t             unk00[0x10];  // 00
    VertexData               data;         // 10
    VertexDescription_ca3b70 description;  // 78
};
static_assert(offsetof(hkxVertexBuffer_ca3b70, data.numVerts) == 0x60, "numVerts offset");
static_assert(offsetof(hkxVertexBuffer_ca3b70, description) == 0x78, "description offset");
