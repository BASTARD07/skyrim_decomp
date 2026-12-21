// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; the class views follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/BSShaderProperty.h for BSShaderProperty.
// BSLightingShaderProperty, ForEachTexture, ForEachVisitor, NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextureSet, GetTextures, ShaderPropertyView, unk78: GUESS(low); the vtable slots and the field offset are read from the listing.; Unk_00..Unk_0A
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/BSShaderProperty.h"

class NiSourceTexture;

// The visitor the body dispatches every texture to; only slot 1 is called.
class ForEachVisitor
{
public:
    virtual ~ForEachVisitor();                             // 00
    virtual std::int32_t Visit(NiSourceTexture* a_tex);    // 01
};

// The object reached through the shader property's field at 0x78; only vtable slot 0x0B is called.
class TextureSet
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual std::uint32_t GetTextures(NiSourceTexture** a_textures, std::uint32_t a_max);  // 0B
};

// The part of the base the body reads: the texture set pointer at 0x78.
struct ShaderPropertyView
{
    std::uint8_t unk00[0x78];  // 00
    TextureSet* unk78;        // 78
};
static_assert(offsetof(ShaderPropertyView, unk78) == 0x78, "texture set offset");
static_assert(sizeof(ShaderPropertyView) <= sizeof(BSShaderProperty), "view fits the base");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    std::int32_t Function151caa0(ForEachVisitor& a_visitor);
};
