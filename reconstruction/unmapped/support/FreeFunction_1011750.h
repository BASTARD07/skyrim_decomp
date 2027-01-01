// Source exposure: mixed (the pinned image listing; the sources of bsshader/Renderer_100c980.h, labelled there; the vertex attributes of CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing; the graphics types come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CreateInputLayout1011750: GUESS(low)
// VA_POSITION, VA_TEXCOORD0, VA_TEXCOORD1, VA_NORMAL, VA_BINORMAL, VA_COLOR, VA_SKINNING, VA_LANDDATA, VA_EYEDATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of VertexDesc::Attribute
// VertexAttribute, kInstanceData: GUESS(low)
// GetInputSlot, GetAttributeOffset, kFirstStreamBit, kSecondStreamBit, kNoInputSlot: GUESS(low)
// g_currentVertexShader, g_positionSemantic, g_normalSemantic, g_texCoordSemantic, g_binormalSemantic, g_blendWeightSemantic, g_blendIndicesSemantic, g_colorSemantic: GUESS(low)
// AddElement, a_elements, a_count, a_semanticName, a_semanticIndex, a_format, a_inputSlot, a_offset, a_inputSlotClass, a_stepRate, a_desc, a_attribute, count, elements, inputSlot, layout, offset: GUESS(low)
// BSGraphics::VertexShader, BSGraphics::g_device, ID3D11Device, ID3D11InputLayout, D3D11_INPUT_ELEMENT_DESC, DXGI_FORMAT, D3D11_INPUT_CLASSIFICATION: from bsshader/Renderer_100c980.h, labelled there
#pragma once

#include <cstdint>

#include "../../bsshader/Renderer_100c980.h"

// The attributes a vertex can have, in the order of their offsets and flags in the vertex description.
enum VertexAttribute : std::uint32_t
{
    VA_POSITION = 0,
    VA_TEXCOORD0 = 1,
    VA_TEXCOORD1 = 2,
    VA_NORMAL = 3,
    VA_BINORMAL = 4,
    VA_COLOR = 5,
    VA_SKINNING = 6,
    VA_LANDDATA = 7,
    VA_EYEDATA = 8,
    kInstanceData = 9
};

// The flags of the attributes in the first vertex stream start at this bit of the description, those of the second stream ten bits higher.
constexpr std::uint32_t kFirstStreamBit = 44;
constexpr std::uint32_t kSecondStreamBit = 54;

// The input slot of an attribute that neither stream has.
constexpr std::int32_t kNoInputSlot = -1;

// The vertex shader in use, whose byte code an input layout is checked against.
extern BSGraphics::VertexShader* g_currentVertexShader;  // external: 0x20cff48

// The semantic names of the shader inputs.
extern const char g_positionSemantic[];      // external: 0x1a743f0
extern const char g_normalSemantic[];        // external: 0x1a743fc
extern const char g_texCoordSemantic[];      // external: 0x1a74408
extern const char g_binormalSemantic[];      // external: 0x1a74458
extern const char g_blendWeightSemantic[];   // external: 0x1a74468
extern const char g_blendIndicesSemantic[];  // external: 0x1a74478
extern const char g_colorSemantic[];         // external: 0x1a3f274

// Creates the input layout that feeds vertices of a description to the current vertex shader.
ID3D11InputLayout* CreateInputLayout1011750(std::uint64_t a_desc);  // compared: 0x1011750
