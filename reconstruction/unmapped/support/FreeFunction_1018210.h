// Source exposure: mixed (names and declarations from the sibling decompilation; community declarations; the 2013 linker map and the FO4 PDB for one name; the pinned image listing; names from bscore/ThreadScrapBlock_3280e0.h, bscore/MemoryManager.h, bsshader/Renderer_100b530.h and unmapped/support/FreeFunction_1015ca0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: CreateSubIndexTriShape_1018210.
// CreateSubIndexTriShape_1018210, auiNumTriangles, apIndices, auiNumVertices, apPositions, apTexCoords0, apTexCoords1, apNormals, apBinormals, apTangents, apColors, apSkinBoneWeights, apSkinBoneIndices, apLandscapeData1, apLandscapeData2, apEyeData, kBound: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSSubIndexTriShape_1018210: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); why is said at the class
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); why is said at the class
// NiBound::ComputeFromData: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb)
// center, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_count, a_points, a_size, a_shape, a_desc, auiNumSegments, unk00, unk120, g_renderer3331f40: GUESS(low)
// GetThreadScrapHeap: from bscore/ThreadScrapBlock_3280e0.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// BSGraphics, Renderer, TriShape, CreateTriShape: from bsshader/Renderer_100b530.h, labelled there
// Utility, PackVertexData, NiPoint3, NiPoint2, NiColorA: from unmapped/support/FreeFunction_1015ca0.h, labelled there
// heap, size, buffer, desc, shape, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ThreadScrapBlock_3280e0.h"
#include "../../bsshader/Renderer_100b530.h"
#include "FreeFunction_1015ca0.h"

extern BSGraphics::Renderer g_renderer3331f40;  // rva: 0x3331f40

// Declared as in gamebryo/nimain/BSDynamicTriShape.h, which brings a NiPoint3 of its own and so cannot be included beside the
// NiPoint3 of the vertex packer's header.
struct NiBound
{
    // Not reconstructed here; guess: makes the bound enclose a_count points.
    void ComputeFromData(std::int32_t a_count, const NiPoint3* a_points);  // callee: 0xefe640

    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// A stand-in: the merged BSSubIndexTriShape declares its constructor with five 32-bit numbers, while the call here hands over a
// shape pointer and a 64-bit vertex description.
struct BSSubIndexTriShape_1018210
{
    // Allocates on the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSSubIndexTriShape_1018210(BSGraphics::TriShape* a_shape, std::uint64_t a_desc, std::uint32_t auiNumVertices, std::uint32_t auiNumTriangles,
                               std::uint32_t auiNumSegments);  // callee at 0xff6550

    std::uint8_t unk00[0x110];  // 000
    NiBound      kBound;        // 110
    std::uint8_t unk120[0x58];  // 120
};
static_assert(sizeof(BSSubIndexTriShape_1018210) == 0x178, "BSSubIndexTriShape_1018210 size");

// Builds a shape with segments from vertex arrays and returns it.
BSSubIndexTriShape_1018210* CreateSubIndexTriShape_1018210(std::uint32_t auiNumTriangles, std::uint32_t auiNumSegments, std::uint16_t* apIndices,
                                                           std::uint32_t auiNumVertices, NiPoint3* apPositions, NiPoint2* apTexCoords0,
                                                           NiColorA* apTexCoords1, NiPoint3* apNormals, NiPoint3* apBinormals,
                                                           NiPoint3* apTangents, NiColorA* apColors, NiColorA* apSkinBoneWeights,
                                                           std::uint8_t* apSkinBoneIndices, NiColorA* apLandscapeData1,
                                                           NiColorA* apLandscapeData2, float* apEyeData);  // compared: 0x1018210
