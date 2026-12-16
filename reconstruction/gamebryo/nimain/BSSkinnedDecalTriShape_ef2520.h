// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xef25a0 (reconstruction/gamebryo/nimain/BSTriShape_ef25a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSkinnedDecalTriShape: EXE_RTTI
// BSGeometry, BSTriShape, rendererData, triangleCount, vertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSkinnedDecalTriShape::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererInterface, g_renderer, DestroyTriShape, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, unk10, unk140, unk160: GUESS(low) STANDIN; the renderer view is as in BSTriShape_ef25a0.h
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nianimation/NiInterpolator.h"

class RendererInterface
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void DestroyTriShape(void* a_rendererData);  // 05
};

extern RendererInterface* g_renderer;

class BSGeometry : public NiObject
{
public:
    ~BSGeometry() override;

    std::uint8_t unk10[0x128];  // 10
    void*        rendererData;  // 138
    std::uint8_t unk140[0x18];  // 140
};

class BSTriShape : public BSGeometry
{
public:
    // Gives the vertex and index buffers back to the renderer.
    ~BSTriShape() override
    {
        if (rendererData) {
            g_renderer->DestroyTriShape(rendererData);
            rendererData = nullptr;
        }
    }

    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};

class BSSkinnedDecalTriShape : public BSTriShape
{
public:
    BSSkinnedDecalTriShape();
    ~BSSkinnedDecalTriShape() override = default;

    std::uint64_t unk160;  // 160
};
static_assert(sizeof(BSSkinnedDecalTriShape) == 0x168, "the size the deleting destructor frees");
