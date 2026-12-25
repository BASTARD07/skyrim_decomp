// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_0_f4.cpp:137
// AutoMemContext, ID3D11DeviceContext, ID3D11Buffer, BSGraphics, BSGraphics::g_rendererContext: from the included headers, labelled there
// NiBoneMatrixSetterI::SetBoneMatrices: CRASHLOGGER_PDB(59818@2026.10.24); the owner class rests on that record, the cited sibling body is BSShader::FlushBoneMatrices
// NiBoneMatrixSetterI, NiTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance, skinData, skinPartition, rootParent, bones, boneWorldTransforms, frameID, numMatrices, numRegisters, allocatedSize, boneMatrices, prevBoneMatrices, NiSkinData, NiSkinData::bones, NiSkinPartition, NiSkinPartition::Partition, vertexDesc, weights, vertexMap, bonePalette, triList, stripLengths, vertices, triangles, numBones, strips, bonesPerVertex, buffData, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// FlushConstantGroup, ApplyConstantGroupVS, auiSlot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConstantPool3331f40, Function10104f0, g_constantPool3331f40, a_buffer, a_skin, a_partition, a_transform, Copy_10c240, a_dst, a_dstSize, a_src, a_count, Function1015800, g_lastSkin_tls_0x2a00, unk*, k*: GUESS(low)
// Adapted bodies: NiBoneMatrixSetterI::SetBoneMatrices, FlushConstantGroup and ApplyConstantGroupVS from the cited sibling
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bsshader/Renderer_10107b0.h"

class NiAVObject;
class NiTransform;

class NiSkinPartition
{
public:
    struct Partition
    {
        std::uint64_t  vertexDesc;      // 00
        std::uint16_t* bones;           // 08
        float*         weights;         // 10
        std::uint16_t* vertexMap;       // 18
        std::uint8_t*  bonePalette;     // 20
        std::uint16_t* triList;         // 28
        std::uint16_t* stripLengths;    // 30
        std::uint16_t  vertices;        // 38
        std::uint16_t  triangles;       // 3A
        std::uint16_t  numBones;        // 3C
        std::uint16_t  strips;          // 3E
        std::uint16_t  bonesPerVertex;  // 40
        std::uint16_t  unk42;           // 42
        float          unk44;           // 44
        void*          buffData;        // 48
    };
};

class NiSkinData
{
public:
    std::uint64_t unk00[11];  // 00
    std::uint32_t bones;      // 58
    std::uint32_t unk5C;      // 5C
};

class NiSkinInstance
{
public:
    std::uint64_t       unk00[2];             // 00; the counted base class
    NiSkinData*         skinData;             // 10
    NiSkinPartition*    skinPartition;        // 18
    NiAVObject*         rootParent;           // 20
    NiAVObject**        bones;                // 28
    const NiTransform** boneWorldTransforms;  // 30
    std::uint32_t       frameID;              // 38
    std::uint32_t       numMatrices;          // 3C
    std::uint32_t       numRegisters;         // 40
    std::uint32_t       allocatedSize;        // 44
    void*               boneMatrices;         // 48
    void*               prevBoneMatrices;     // 50
};
static_assert(offsetof(NiSkinInstance, boneMatrices) == 0x48, "boneMatrices offset");

struct ConstantPool3331f40
{
    // Gives the shader constant buffer with room for a number of rows, open for writing at slotData.
    ID3D11Buffer** Function10104f0(std::uint32_t slotSize, void** outBuffer, std::uint32_t slot);  // callee at 0x10104f0
};

extern ConstantPool3331f40 g_constantPool3331f40;  // data at 0x3331f40

// The skin whose matrices this thread uploaded last.
extern __declspec(thread) const NiSkinInstance* g_lastSkin_tls_0x2a00;

void Copy_10c240(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);  // callee at 0x10c240
void Function1015800(NiSkinInstance* a_skin, const NiTransform* a_transform);                 // callee at 0x1015800; guess: computes the matrices of the bones

// Ends the writing into a shader constant buffer.
inline void FlushConstantGroup(ID3D11Buffer** a_buffer)
{
    if (*a_buffer) {
        BSGraphics::g_rendererContext->Unmap(reinterpret_cast<ID3D11Resource*>(*a_buffer), 0);
    }
}

// Gives a shader constant buffer to the vertex shader.
inline void ApplyConstantGroupVS(ID3D11Buffer** a_buffer, std::uint32_t auiSlot)
{
    BSGraphics::g_rendererContext->VSSetConstantBuffers(auiSlot, 1, a_buffer);
}

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();  // 00

    // Uploads the bone matrices of a skin for the current and the previous frame.
    virtual void SetBoneMatrices(NiSkinInstance* a_skin, const NiSkinPartition::Partition* a_partition, const NiTransform* a_transform);  // 01, compared: 0x1578c80
};
