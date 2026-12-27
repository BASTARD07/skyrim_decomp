// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the sources of the included headers; the pinned image listing).
// Code origin: declarations after the community headers and the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics::ConstantGroup, BSGraphics::VertexShader and their members, g_constantBuffers3331ab0, g_constantBuffers3331b50, g_constantBuffers3331ba0, g_spareConstants3334ab0: from bsshader/VertexShader_100fc10.h, labelled there
// BSIStream, BSTIOStream::TIStream, BSTIOStream::TIStream::~TIStream, Traits: EXE_RTTI; the same text as in the merged bsshader/BSShader_1578e50.h, whose shader structures are shorter views and cannot stand beside these; the stream headers in bssystem/ have other traits, without Read and bValid
// ID3D11Device, CreateVertexShader, ID3D11Buffer, ID3D11ClassLinkage, ID3D11VertexShader, a_classLinkage, a_vertexShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); order and parameters as in the platform's public headers
// a_pool, a_index, a_byteCode, a_byteCodeLength, Slot<number>: GUESS(low); names chosen here
// BSGraphics::g_device: GUESS(low); as in the merged bsshader/Renderer_100c980.h
// BSGraphics::Renderer, BSGraphics::Renderer::Function100fc10, BSShader: from bsshader/Renderer_1578e50.h; BSIOStreamTraits: from bssystem/BSIOStreamTraits.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/Renderer_1578e50.h"
#include "bssystem/BSIOStreamTraits.h"
#include "bsshader/VertexShader_100fc10.h"

struct ID3D11Buffer;
struct ID3D11ClassLinkage;
struct ID3D11VertexShader;

namespace BSTIOStream
{
    // A stream whose state is in its traits.
    template <class Traits>
    class TIStream : public Traits
    {
    public:
        virtual ~TIStream();  // 00
    };
}

// The stream that game data is read from.
class BSIStream : public BSTIOStream::TIStream<BSIOStreamTraits>
{
};
static_assert(sizeof(BSIStream) == 0x20, "BSIStream size");

// The graphics device. Partial view: the functions before the one that is used are named by their number, the ones after it are left out.
struct ID3D11Device
{
    virtual void Slot00() = 0;  // 00
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08() = 0;  // 08
    virtual void Slot09() = 0;  // 09
    virtual void Slot0A() = 0;  // 0A
    virtual void Slot0B() = 0;  // 0B
    virtual long CreateVertexShader(const void* a_byteCode, std::size_t a_byteCodeLength, ID3D11ClassLinkage* a_classLinkage, ID3D11VertexShader** a_vertexShader) = 0;  // 0C
};

namespace BSGraphics
{
    extern ID3D11Device* g_device;  // external: 0x3330190
}
