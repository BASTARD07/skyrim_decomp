// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoneMatrixSetterI, BSReloadShaderI, BSShader: EXE_RTTI; class names and base order as the image's type descriptors give them
// shaderType: CRASHLOGGER_PDB(59818@2026.10.24)
// unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI() = default;
};

class BSReloadShaderI
{
public:
    virtual ~BSReloadShaderI() = default;
};

// The base of the shaders the game keeps one object of each.
class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    virtual ~BSShader();  // callee at 0x1578a30

    std::uint32_t shaderType;   // 20
    std::uint8_t  unk24[0x6C];  // 24
};
static_assert(offsetof(BSShader, shaderType) == 0x20, "BSShader::shaderType");
static_assert(sizeof(BSShader) == 0x90, "BSShader size");
