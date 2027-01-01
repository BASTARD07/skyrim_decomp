// Source exposure: mixed (the pinned image listing; the sources of bsshader/Renderer_100c980.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x1011750 CreateInputLayout1011750
// CI hash: 0x1011750 ?CreateInputLayout1011750@@YAPEAUID3D11InputLayout@@_K@Z
// Adapted bodies: none
#include "FreeFunction_1011750.h"

// The input slot of the stream that has an attribute, or kNoInputSlot.
inline std::int32_t GetInputSlot(std::uint64_t a_desc, VertexAttribute a_attribute)
{
    if (a_desc & (1ull << (kFirstStreamBit + a_attribute))) {
        return 0;
    }
    if (a_desc & (1ull << (kSecondStreamBit + a_attribute))) {
        return 1;
    }
    return kNoInputSlot;
}

// The place of an attribute inside a vertex, in bytes; the description holds it as four bits that count units of four bytes.
inline std::uint32_t GetAttributeOffset(std::uint64_t a_desc, VertexAttribute a_attribute)
{
    return static_cast<std::uint32_t>(a_desc >> (4 * a_attribute + 2)) & 0x3C;
}

// Appends one input to the layout.
inline void AddElement(D3D11_INPUT_ELEMENT_DESC* a_elements, std::uint32_t& a_count, const char* a_semanticName, std::uint32_t a_semanticIndex,
                       DXGI_FORMAT a_format, std::uint32_t a_inputSlot, std::uint32_t a_offset, D3D11_INPUT_CLASSIFICATION a_inputSlotClass,
                       std::uint32_t a_stepRate)
{
    a_elements[a_count].semanticName = a_semanticName;
    a_elements[a_count].semanticIndex = a_semanticIndex;
    a_elements[a_count].format = a_format;
    a_elements[a_count].inputSlot = a_inputSlot;
    a_elements[a_count].alignedByteOffset = a_offset;
    a_elements[a_count].inputSlotClass = a_inputSlotClass;
    a_elements[a_count].instanceDataStepRate = a_stepRate;
    ++a_count;
}

// Lists one shader input after another for each attribute the description names, then creates the layout on the device.
ID3D11InputLayout* CreateInputLayout1011750(std::uint64_t a_desc)
{
    D3D11_INPUT_ELEMENT_DESC elements[16];

    // The position is listed even when neither stream has it.
    elements[0].semanticName = g_positionSemantic;
    elements[0].semanticIndex = 0;
    elements[0].format = DXGI_FORMAT_R32G32B32A32_FLOAT;
    elements[0].inputSlot = GetInputSlot(a_desc, VA_POSITION);
    elements[0].alignedByteOffset = 0;
    elements[0].inputSlotClass = D3D11_INPUT_PER_VERTEX_DATA;
    elements[0].instanceDataStepRate = 0;
    std::uint32_t count = 1;

    // First texture coordinates.
    std::int32_t inputSlot = GetInputSlot(a_desc, VA_TEXCOORD0);
    if (inputSlot != kNoInputSlot) {
        AddElement(elements, count, g_texCoordSemantic, 0, DXGI_FORMAT_R16G16_FLOAT, inputSlot, GetAttributeOffset(a_desc, VA_TEXCOORD0), D3D11_INPUT_PER_VERTEX_DATA, 0);
    }

    // Second texture coordinates.
    inputSlot = GetInputSlot(a_desc, VA_TEXCOORD1);
    if (inputSlot != kNoInputSlot) {
        AddElement(elements, count, g_texCoordSemantic, 1, DXGI_FORMAT_R16G16B16A16_FLOAT, inputSlot, GetAttributeOffset(a_desc, VA_TEXCOORD1), D3D11_INPUT_PER_VERTEX_DATA, 0);
    }

    // Normal.
    inputSlot = GetInputSlot(a_desc, VA_NORMAL);
    if (inputSlot != kNoInputSlot) {
        AddElement(elements, count, g_normalSemantic, 0, DXGI_FORMAT_R8G8B8A8_UNORM, inputSlot, GetAttributeOffset(a_desc, VA_NORMAL), D3D11_INPUT_PER_VERTEX_DATA, 0);
    }

    // Binormal.
    inputSlot = GetInputSlot(a_desc, VA_BINORMAL);
    if (inputSlot != kNoInputSlot) {
        AddElement(elements, count, g_binormalSemantic, 0, DXGI_FORMAT_R8G8B8A8_UNORM, inputSlot, GetAttributeOffset(a_desc, VA_BINORMAL), D3D11_INPUT_PER_VERTEX_DATA, 0);
    }

    // Vertex color.
    inputSlot = GetInputSlot(a_desc, VA_COLOR);
    if (inputSlot != kNoInputSlot) {
        AddElement(elements, count, g_colorSemantic, 0, DXGI_FORMAT_R8G8B8A8_UNORM, inputSlot, GetAttributeOffset(a_desc, VA_COLOR), D3D11_INPUT_PER_VERTEX_DATA, 0);
    }

    // Bone weights, followed by bone indices.
    inputSlot = GetInputSlot(a_desc, VA_SKINNING);
    if (inputSlot != kNoInputSlot) {
        const std::uint32_t offset = GetAttributeOffset(a_desc, VA_SKINNING);
        AddElement(elements, count, g_blendWeightSemantic, 0, DXGI_FORMAT_R16G16B16A16_FLOAT, inputSlot, offset, D3D11_INPUT_PER_VERTEX_DATA, 0);
        AddElement(elements, count, g_blendIndicesSemantic, 0, DXGI_FORMAT_R8G8B8A8_UNORM, inputSlot, offset + 8, D3D11_INPUT_PER_VERTEX_DATA, 0);
    }

    // Two sets of land data.
    inputSlot = GetInputSlot(a_desc, VA_LANDDATA);
    if (inputSlot != kNoInputSlot) {
        const std::uint32_t offset = GetAttributeOffset(a_desc, VA_LANDDATA);
        AddElement(elements, count, g_texCoordSemantic, 2, DXGI_FORMAT_R8G8B8A8_UNORM, inputSlot, offset, D3D11_INPUT_PER_VERTEX_DATA, 0);
        AddElement(elements, count, g_texCoordSemantic, 3, DXGI_FORMAT_R8G8B8A8_UNORM, inputSlot, offset + 4, D3D11_INPUT_PER_VERTEX_DATA, 0);
    }

    // Eye data.
    inputSlot = GetInputSlot(a_desc, VA_EYEDATA);
    if (inputSlot != kNoInputSlot) {
        AddElement(elements, count, g_texCoordSemantic, 2, DXGI_FORMAT_R32_FLOAT, inputSlot, GetAttributeOffset(a_desc, VA_EYEDATA), D3D11_INPUT_PER_VERTEX_DATA, 0);
    }

    // Four rows of data that change with each instance.
    inputSlot = GetInputSlot(a_desc, kInstanceData);
    if (inputSlot != kNoInputSlot) {
        const std::uint32_t offset = GetAttributeOffset(a_desc, kInstanceData);
        AddElement(elements, count, g_texCoordSemantic, 4, DXGI_FORMAT_R16G16B16A16_FLOAT, inputSlot, offset, D3D11_INPUT_PER_INSTANCE_DATA, 1);
        AddElement(elements, count, g_texCoordSemantic, 5, DXGI_FORMAT_R16G16B16A16_FLOAT, inputSlot, offset + 8, D3D11_INPUT_PER_INSTANCE_DATA, 1);
        AddElement(elements, count, g_texCoordSemantic, 6, DXGI_FORMAT_R16G16B16A16_FLOAT, inputSlot, offset + 16, D3D11_INPUT_PER_INSTANCE_DATA, 1);
        AddElement(elements, count, g_texCoordSemantic, 7, DXGI_FORMAT_R16G16B16A16_FLOAT, inputSlot, offset + 24, D3D11_INPUT_PER_INSTANCE_DATA, 1);
    }

    ID3D11InputLayout* layout = nullptr;
    BSGraphics::g_device->CreateInputLayout(elements, count, &g_currentVertexShader->shaderBytecode, g_currentVertexShader->bytecodeLength, &layout);
    return layout;
}
