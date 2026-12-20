// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class names and member layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, BSShader, NiBoneMatrixSetterI, BSReloadShaderI, fxpFilename, vertexShaders, pixelShaders: CRASHLOGGER_PDB(59818@2026.10.24)
// VertexShaderTable, PixelShaderTable, Leaf14ecb10, Function1579050, ms_totalObjects, unk20: GUESS(low); names from the positions and the role of each member, the owner classes behind the two tables are not identified
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // the object count is shared across threads, so the decrement must be atomic
        _InterlockedDecrement(&ms_totalObjects);
    }

    static volatile long ms_totalObjects;
    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI() {}
    virtual void SetBoneMatrices();
};

class BSReloadShaderI
{
public:
    virtual void Reload();
};

class VertexShaderTable
{
public:
    ~VertexShaderTable();  // callee at 0x15795e0, not compared here
    std::uint8_t unk[0x30];
};

class PixelShaderTable
{
public:
    ~PixelShaderTable();  // callee at 0x1579510, not compared here
    std::uint8_t unk[0x28];
};

void Leaf14ecb10(void* a_ptr);       // callee at 0x14ecb10, not compared here
void Function1579050(void* a_this);  // callee at 0x1579050, not compared here

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    ~BSShader() override;  // compared: 0x1578a30

    std::uint8_t unk20[0x10];          // 20
    VertexShaderTable vertexShaders;  // 30
    PixelShaderTable pixelShaders;    // 60
    char* fxpFilename;                // 88
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");
static_assert(offsetof(BSShader, vertexShaders) == 0x30, "vertex shader table offset");
static_assert(offsetof(BSShader, pixelShaders) == 0x60, "pixel shader table offset");
static_assert(offsetof(BSShader, fxpFilename) == 0x88, "filename offset");
