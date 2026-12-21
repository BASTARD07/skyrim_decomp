// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BSDistantTreeShaderProperty, BSDistantTreeShaderProperty::BSDistantTreeShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// DistantTreeShaderBase, DistantTreeTexture, DistantTreeTexturePtr, DistantTreeDataA0, DeleteThis, Reset, refCount, unk0C, ptr, unk08, flags88, unk8C, textures, material, dataA0, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class DistantTreeTexture
{
public:
    virtual ~DistantTreeTexture();
    virtual void DeleteThis();

    long refCount;
    std::uint32_t unk0C;
};
static_assert(offsetof(DistantTreeTexture, refCount) == 0x08, "DistantTreeTexture::refCount offset");

struct DistantTreeTexturePtr
{
    DistantTreeTexturePtr();
    ~DistantTreeTexturePtr();

    void Reset()
    {
        DistantTreeTexture* old = ptr;
        if (old) {
            ptr = nullptr;
            // Atomically decrements the texture reference count and deletes on last reference.
            long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                old->DeleteThis();
            }
        }
    }

    DistantTreeTexture* ptr;
};
static_assert(sizeof(DistantTreeTexturePtr) == 0x08, "DistantTreeTexturePtr size");

struct DistantTreeDataA0
{
    DistantTreeDataA0()
        : first(nullptr)
        , second(nullptr)
    {
    }
    ~DistantTreeDataA0();

    void* first;
    void* second;
};
static_assert(sizeof(DistantTreeDataA0) == 0x10, "DistantTreeDataA0 size");

class DistantTreeShaderBase
{
public:
    DistantTreeShaderBase();
    virtual ~DistantTreeShaderBase();

    std::uint8_t unk08[0x80];
    std::uint32_t flags88;
    std::uint32_t unk8C;
};
static_assert(offsetof(DistantTreeShaderBase, flags88) == 0x88, "DistantTreeShaderBase::flags88 offset");
static_assert(sizeof(DistantTreeShaderBase) == 0x90, "DistantTreeShaderBase size");

class BSDistantTreeShaderProperty : public DistantTreeShaderBase
{
public:
    BSDistantTreeShaderProperty();  // compared: 0x1558a80
    ~BSDistantTreeShaderProperty() override;

    DistantTreeTexturePtr textures[1];
    void* material;
    DistantTreeDataA0 dataA0;
};
static_assert(offsetof(BSDistantTreeShaderProperty, textures) == 0x90, "BSDistantTreeShaderProperty::textures offset");
static_assert(offsetof(BSDistantTreeShaderProperty, material) == 0x98, "BSDistantTreeShaderProperty::material offset");
static_assert(offsetof(BSDistantTreeShaderProperty, dataA0) == 0xA0, "BSDistantTreeShaderProperty::dataA0 offset");
static_assert(sizeof(BSDistantTreeShaderProperty) == 0xB0, "BSDistantTreeShaderProperty size");
