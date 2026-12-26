// Source exposure: mixed (CommonLibSSE-NG declarations, CrashLogger PDB names and the pinned image listing, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpNamedMeshMaterial, bhkMeshMaterial, BigTriangle, Chunk, ConvexPiece: CRASHLOGGER_PDB(59818@2026.10.24)
// WriteValues, SaveArray, SaveShortArray, SaveByteArray, SaveVectors, filterInfo, materialID, a, b, c, material, weldingInfo, transformIndex, offset, vertices, indices, stripLengths, materialInfo, reference, faceVertices, faceOffsets: GUESS(low)
// Adapted bodies: WriteValues, the run-of-values form of WriteValue in hkPointToPathConstraintCinfo_1103930.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:196 (WriteValue, CC0-1.0; through hkPointToPathConstraintCinfo_1103930.h)
// The elements of the arrays that bhkCompressedMeshShapeData saves, and the helpers that write whole arrays.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkCompressedMeshShapeData_10a7c20.h"
#include "hkPointToPathConstraintCinfo_1103930.h"
#include "hkQsTransform.h"
#include "hkStringPtr_aa7850.h"

// A named material. The declaration of this class in hkpStorageExtendedMeshShape_c2a550.h comes with hkArray.h, whose
// hkArray clashes with the one in bhkCompressedMeshShapeData_10a7c20.h, so its two members are declared here.
struct hkpNamedMeshMaterial
{
    std::uint32_t filterInfo;  // 00
    hkStringPtr   name;        // 08
};
static_assert(sizeof(hkpNamedMeshMaterial) == 0x10, "hkpNamedMeshMaterial size");

struct bhkMeshMaterial
{
    std::uint32_t filterInfo;  // 00
    std::uint32_t materialID;  // 04
};
static_assert(sizeof(bhkMeshMaterial) == 0x8, "bhkMeshMaterial size");

struct BigTriangle
{
    std::uint16_t a;               // 00
    std::uint16_t b;               // 02
    std::uint16_t c;               // 04
    std::uint32_t material;        // 08
    std::uint16_t weldingInfo;     // 0C
    std::uint16_t transformIndex;  // 0E
};
static_assert(sizeof(BigTriangle) == 0x10, "BigTriangle size");

struct Chunk
{
    hkVector4               offset;          // 00
    hkArray<std::uint16_t>  vertices;        // 10
    hkArray<std::uint16_t>  indices;         // 20
    hkArray<std::uint16_t>  stripLengths;    // 30
    hkArray<std::uint16_t>  weldingInfo;     // 40
    std::uint32_t           materialInfo;    // 50
    std::uint16_t           reference;       // 54
    std::uint16_t           transformIndex;  // 56
};
static_assert(sizeof(Chunk) == 0x60, "Chunk size");

struct ConvexPiece
{
    hkVector4              offset;          // 00
    hkArray<std::uint16_t> vertices;        // 10
    hkArray<std::uint8_t>  faceVertices;    // 20
    hkArray<std::uint16_t> faceOffsets;     // 30
    std::uint16_t          reference;       // 40
    std::uint16_t          transformIndex;  // 42
};
static_assert(sizeof(ConvexPiece) == 0x50, "ConvexPiece size");

// Writes a run of plain values of one size and moves the position on.
template <class T>
inline void WriteValues(NiBinaryStream* a_output, const T* a_values, std::int32_t a_count)
{
    std::uint32_t size = sizeof(T);
    a_output->_absoluteCurrentPos += a_output->_writeFn(a_output, a_values, a_count * sizeof(T), &size, 1);
}

// Writes the number of elements and then the elements.
template <class T>
inline void SaveArray(NiStream& a_stream, const hkArray<T>& a_array)
{
    const std::int32_t size = a_array.getSize();
    WriteValue(a_stream.oStr, size);
    if (size > 0) {
        WriteValues(a_stream.oStr, a_array.data, size);
    }
}

std::uint32_t SaveShortArray(NiStream& a_stream, const hkArray<std::uint16_t>& a_array);  // callee at 0x10aadd0
std::uint32_t SaveByteArray(NiStream& a_stream, const hkArray<std::uint8_t>& a_array);    // callee at 0x10aad30
void SaveVectors(NiStream& a_stream, const hkArray<hkVector4>& a_vectors);       // callee at 0x10944a0
