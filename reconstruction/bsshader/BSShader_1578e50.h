// Source exposure: mixed (the pinned image listing; run-time type information; solved units; sibling sources; community declarations; CrashLogger PDB names and sibling symbol data through the included headers).
// Code origin: written from the pinned image listing before the cited sibling bodies were read; the class declarations follow the sources named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none taken over; BSShader::Load does the work of the second cited sibling body, which reads five kinds of shader instead of two.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (names only, through the solved header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_1_o2.cpp:216
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_1_o2.cpp:311
// BSReloadShaderI::ReloadShaders, BSShader::ReloadShaders, BSShader::Load, apStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiRefObject, NiRefObject::_refCount, NiBoneMatrixSetterI, BSReloadShaderI, BSShader, shaderType, vertexShaders, pixelShaders, fxpFilename: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIStream, TIStream: EXE_RTTI; the stream state sits behind the virtual table
// BSGraphics::Renderer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// g_renderer3331f40: GUESS(low); type and name as in the merged skyrim/interface/BookMenu_9070e0.h; other merged units give this address other names
// BSGraphics::VertexShader, BSGraphics::PixelShader, id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb); as in the solved bscore/BSTScatterTable.h
// uiSize, uiFree, uiLastFree, arKey, arValue, arPreviousValue: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; as in the solved bscore/BSTScatterTable.h
// Function100fc10, Function100ffe0, ShaderMap, SetAt, Table, table, previous, a_stream, a_shader, vertexShaderCount, pixelShaderCount, shader, pSentinel, pTable, unk0C, unk00, unk18, unk24: GUESS(low); pSentinel and pTable as in the merged unmapped/support/ScatterTable_402cd0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/BSIOStreamTraits.h"

namespace BSTIOStream
{
    template <class Traits>
    class TIStream : public Traits
    {
    public:
        virtual ~TIStream();  // 00
    };
}

class BSIStream : public BSTIOStream::TIStream<BSIOStreamTraits>
{
};
static_assert(sizeof(BSIStream) == 0x20, "BSIStream size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();  // 00
};

class BSReloadShaderI
{
public:
    virtual void ReloadShaders(BSIStream* apStream) = 0;  // 00
};

namespace BSGraphics
{
    // Partial views; only the number that identifies a shader is seen here.
    struct VertexShader
    {
        std::uint32_t id;  // 00
    };

    struct PixelShader
    {
        std::uint32_t id;  // 00
    };
}

// Stands for a caller that does not ask for the value an insert replaces.
struct NoOpPreviousValueFunctor
{
};

// Partial view of a hash set of shaders, found by their numbers.
template <class T>
class ShaderMap
{
public:
    // Adds a shader, or puts it in the place of the one with the same number.
    void SetAt(T* const& a_shader)
    {
        NoOpPreviousValueFunctor previous;
        const std::uint32_t      id = a_shader->id;
        table.SetAtImpl(id, a_shader, previous);
    }

    // The hash table inside the set.
    class Table
    {
    public:
        // callee at 0x15793b0 for vertex shaders and 0x1579250 for pixel shaders, declared only
        bool SetAtImpl(const std::uint32_t& arKey, T* const& arValue, NoOpPreviousValueFunctor& arPreviousValue);

        std::uint32_t unk00;       // 00
        std::uint32_t uiSize;      // 04
        std::uint32_t uiFree;      // 08
        std::uint32_t uiLastFree;  // 0C
        void*         pSentinel;   // 10
        std::uint64_t unk18;       // 18
        void*         pTable;      // 20
    };

    std::uint64_t unk00;  // 00
    Table         table;  // 08
};
static_assert(sizeof(ShaderMap<BSGraphics::VertexShader>) == 0x30, "ShaderMap size");

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    void ReloadShaders(BSIStream* apStream) override;  // compared: 0x1578e50

    // Reads the numbers of vertex and pixel shaders from the stream, then loads that many of each into the shader maps.
    // A step of its own in the cited sibling too.
    void Load(BSIStream* apStream);

    std::int32_t                        shaderType;     // 20
    std::uint32_t                       unk24;          // 24
    ShaderMap<BSGraphics::VertexShader> vertexShaders;  // 28
    ShaderMap<BSGraphics::PixelShader>  pixelShaders;   // 58
    const char*                         fxpFilename;    // 88
};
static_assert(offsetof(BSShader, vertexShaders) == 0x28, "BSShader::vertexShaders offset");
static_assert(offsetof(BSShader, pixelShaders) == 0x58, "BSShader::pixelShaders offset");
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

namespace BSGraphics
{
    // Partial view; only what reads shaders is declared.
    class Renderer
    {
    public:
        // callee at 0x100fc10, declared only; reads one vertex shader from the stream, or gives nothing
        VertexShader* Function100fc10(BSIStream* a_stream, BSShader* a_shader);
        // callee at 0x100ffe0, declared only; reads one pixel shader from the stream, or gives nothing
        PixelShader* Function100ffe0(BSIStream* a_stream, BSShader* a_shader);
    };
}

extern BSGraphics::Renderer g_renderer3331f40;  // rva: 0x3331f40

inline void BSShader::Load(BSIStream* apStream)
{
    std::uint32_t vertexShaderCount = 0;
    std::uint32_t pixelShaderCount = 0;
    if (apStream && apStream->bValid) {
        apStream->Read(&vertexShaderCount, sizeof(vertexShaderCount));
        apStream->Read(&pixelShaderCount, sizeof(pixelShaderCount));
        for (std::uint32_t i = 0; i < vertexShaderCount; ++i) {
            BSGraphics::VertexShader* shader = g_renderer3331f40.Function100fc10(apStream, this);
            if (shader) {
                vertexShaders.SetAt(shader);
            }
        }
        for (std::uint32_t i = 0; i < pixelShaderCount; ++i) {
            BSGraphics::PixelShader* shader = g_renderer3331f40.Function100ffe0(apStream, this);
            if (shader) {
                pixelShaders.SetAt(shader);
            }
        }
    }
}
