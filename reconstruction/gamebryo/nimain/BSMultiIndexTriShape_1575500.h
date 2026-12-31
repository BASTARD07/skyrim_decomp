// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSMultiIndexTriShape, BSTriShape: EXE_RTTI
// BSMultiIndexTriShape::dtor_deleting, altIndexBuffer, additionalShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGraphics, IndexBuffer, BSGraphics::Renderer, BSShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGraphics::Renderer::ReleaseIndexBuffer, BSGraphics::renderer, unknown08, unknown168, unknown1B8: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; no-licence); NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0); NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/bsmenu/debugtext_ob1_variant.cpp:1509 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; no-licence); NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPointer.h"

namespace BSGraphics
{
    class IndexBuffer;

    class Renderer
    {
    public:
        void ReleaseIndexBuffer(IndexBuffer* a_buffer);
    };

    extern Renderer renderer;
}

class BSShaderProperty : public NiRefObject
{
};

class BSTriShape
{
public:
    virtual ~BSTriShape();  // 00

    std::uint8_t unknown08[0x158];  // 08
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSMultiIndexTriShape : public BSTriShape
{
public:
    ~BSMultiIndexTriShape() override;  // 00; deleting dtor compared: 0x1575500

    BSGraphics::IndexBuffer*    altIndexBuffer;            // 160
    std::uint8_t                unknown168[0x48];          // 168
    NiPointer<BSShaderProperty> additionalShaderProperty;  // 1B0
    std::uint8_t                unknown1B8[0x20];          // 1B8
};
static_assert(sizeof(BSMultiIndexTriShape) == 0x1D8, "BSMultiIndexTriShape size");
