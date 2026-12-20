// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderReferenceEffect, textureRequests, TextureRequest: CRASHLOGGER_PDB(59818@2026.10.24); array at 0x48, element size 16 and class size 0x138
// TexturePointer, ReleaseTexture, TextureRequestArray, data, capacity, size: GUESS(low); the release callee and the member offsets are read from the pinned listing
#pragma once

#include <cstdint>
#include <cstddef>

class NiSourceTexture;

// callee at 0x24dc20: releases one texture pointer; it accepts a null pointer
void ReleaseTexture(NiSourceTexture* a_texture) noexcept;

// callee at 0xce0ed0: frees the array buffer and zeroes data and capacity
void FreeEffectArray(void* a_array);

class TexturePointer
{
public:
    TexturePointer& operator=(decltype(nullptr))
    {
        if (_ptr) {
            NiSourceTexture* old = _ptr;
            _ptr = nullptr;
            ReleaseTexture(old);
        }
        return *this;
    }
    ~TexturePointer() { ReleaseTexture(_ptr); }

    NiSourceTexture* _ptr;  // 00
};

struct TextureRequest
{
    TexturePointer texture;  // 00
    std::uint8_t unk08[8];    // 08
};
static_assert(sizeof(TextureRequest) == 0x10, "TextureRequest size");

struct TextureRequestArray
{
    TextureRequest* data;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14

    TextureRequest& operator[](std::uint32_t a_index) { return data[a_index]; }

    void Clear()
    {
        if (data) {
            std::uint32_t count = size;
            TextureRequest* request = data;
            for (std::uint32_t i = 0; i < count; ++i) {
                request[i].~TextureRequest();
            }
            FreeEffectArray(this);
            size = 0;
        }
    }
};

class ShaderReferenceEffect
{
public:
    std::uint8_t unk00[0x48];              // 00; ReferenceEffect base, not read here
    TextureRequestArray textureRequests;  // 48
    std::uint8_t unk60[0xD8];              // 60; remainder of the pinned layout

    void Function5e0350();
};
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect size");
static_assert(offsetof(ShaderReferenceEffect, textureRequests) == 0x48, "textureRequests offset");
