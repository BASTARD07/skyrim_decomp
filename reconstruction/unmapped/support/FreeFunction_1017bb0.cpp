// Source exposure: mixed (the pinned image listing; names and declarations from the sibling decompilation through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the accepted unmapped/support/FreeFunction_1018210.cpp, itself adapted from the sibling decompilation; adapted bodies: CreateTriShape_1017bb0.
// CreateTriShape_1017bb0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through unmapped/support/FreeFunction_1018210.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1017bb0 CreateTriShape_1017bb0
// CI hash: 0x1017bb0 ?CreateTriShape_1017bb0@@YAPEAVBSTriShape_1017bb0@@IPEAGIPEAUNiPoint3@@PEAUNiPoint2@@PEAUNiColorA@@11133PEAE33PEAM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_7_o2.cpp:80
// Adapted bodies: CreateTriShape_1017bb0, after CreateSubIndexTriShape_1018210 in unmapped/support/FreeFunction_1018210.cpp, from momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// MemoryManager, modelBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#include "FreeFunction_1017bb0.h"

// Makes a triangle shape from separate attribute arrays; without vertices or triangles it returns an empty shape.
BSTriShape_1017bb0* CreateTriShape_1017bb0(std::uint32_t auiNumTriangles, std::uint16_t* apIndices, std::uint32_t auiNumVertices,
                                           NiPoint3* apPositions, NiPoint2* apTexCoords0, NiColorA* apTexCoords1, NiPoint3* apNormals,
                                           NiPoint3* apBinormals, NiPoint3* apTangents, NiColorA* apColors,
                                           NiColorA* apSkinBoneWeights, std::uint8_t* apSkinBoneIndices, NiColorA* apLandscapeData1,
                                           NiColorA* apLandscapeData2, float* apEyeData)
{
    if (auiNumVertices && auiNumTriangles) {
        ScrapHeap* heap = GetThreadScrapHeap(&MemoryManager::Instance(), 0);
        std::uint32_t size = 0;
        BSGraphics::Utility::PackVertexData(auiNumVertices, apPositions, apTexCoords0, apTexCoords1, apNormals, apBinormals, apTangents, apColors,
                                                 apSkinBoneWeights, apSkinBoneIndices, apLandscapeData1, apLandscapeData2, apEyeData,
                                            nullptr, size, nullptr, 0, nullptr, 0);
        char* buffer = static_cast<char*>(heap->Allocate(size, 8));
        const std::uint64_t desc = BSGraphics::Utility::PackVertexData(auiNumVertices, apPositions, apTexCoords0, apTexCoords1, apNormals, apBinormals, apTangents, apColors,
                                                 apSkinBoneWeights, apSkinBoneIndices, apLandscapeData1, apLandscapeData2, apEyeData,
                                                                       buffer, size, nullptr, 0, nullptr, 0);
        BSGraphics::TriShape* shape = g_renderer3331f40.CreateTriShape(buffer, size, desc, apIndices, auiNumTriangles * 3);
        heap->Deallocate(buffer);
        BSTriShape_1017bb0* result = new BSTriShape_1017bb0(shape, desc, auiNumVertices, auiNumTriangles);
        result->modelBound.ComputeFromData(auiNumVertices, apPositions);
        return result;
    }
    return new BSTriShape_1017bb0();
}
