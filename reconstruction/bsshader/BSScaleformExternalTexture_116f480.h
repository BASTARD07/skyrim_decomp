// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformExternalTexture, BSScaleformExternalTexture::ReleaseTexture, NiRefObject, NiTexture, NiPointer, BSFixedString, DeleteThis, IncRefCount, DecRefCount, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScaleformExternalTexture::ReleaseTexture, gamebryoTexture, renderTarget, filePath, HasValue: CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleformManager, ExternalTextureLoader, RemoveTexture, g_scaleformManager, loader, refCount, unknown00, unknown0C, ptr: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@91e1b6e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; no-licence)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@91e1b6e src/bsshader/boltshader.cpp:31 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; no-licence)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/distantlodshader_decls.h:25 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSScaleformExternalTexture;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // volatile: atomic reference count modified via interlocked intrinsics
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount()
    {
        // volatile: atomic reference count modified via interlocked intrinsics
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;   // 08
    std::uint32_t unknown0C;  // 0C
};

class NiTexture : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            T* old = ptr;
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class BSFixedString
{
public:
    std::uint32_t  HasValue() const;
    BSFixedString& operator=(const char* a_data);

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct ExternalTextureLoader
{
    void RemoveTexture(BSScaleformExternalTexture* a_texture);
};

struct ScaleformManager
{
    std::uint8_t           unknown00[0x20];  // 00
    ExternalTextureLoader* loader;           // 20
};
static_assert(offsetof(ScaleformManager, loader) == 0x20, "ScaleformManager::loader offset");

extern ScaleformManager* g_scaleformManager;

class BSScaleformExternalTexture
{
public:
    void ReleaseTexture();  // compared: 0x116f480

    NiPointer<NiTexture> gamebryoTexture;  // 00
    std::uint32_t        renderTarget;     // 08
    std::uint32_t        unknown0C;        // 0C
    BSFixedString        filePath;         // 10
};
static_assert(offsetof(BSScaleformExternalTexture, filePath) == 0x10, "BSScaleformExternalTexture::filePath offset");
static_assert(sizeof(BSScaleformExternalTexture) == 0x18, "BSScaleformExternalTexture size");
