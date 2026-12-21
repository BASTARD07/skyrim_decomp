// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExtraResourcesPreload, ExtraResourcesPreload::dtor_deleting, BSExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// PreloadResource, PreloadResourcePtr, ResourcePreloadManager, g_resourcePreloadManager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class PreloadResource
{
public:
    virtual ~PreloadResource();

    long refCount;
    std::uint8_t unk0C[0x04];
};
static_assert(offsetof(PreloadResource, refCount) == 0x08, "PreloadResource::refCount offset");

struct PreloadResourcePtr
{
    PreloadResource* ptr;

    void Reset()
    {
        PreloadResource* old = ptr;
        if (old) {
            ptr = nullptr;
            // Release one shared reference on the preloaded resource.
            const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&old->refCount));
            if (count == 0u) {
                delete old;
            }
        }
    }

    ~PreloadResourcePtr()
    {
        PreloadResource* old = ptr;
        if (old) {
            // Release the final owned reference when destroying the pointer.
            const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&old->refCount));
            if (count == 0u) {
                delete old;
            }
        }
    }
};

class ResourcePreloadManager
{
public:
    void CancelPreload(PreloadResource* a_resource, bool a_flag);
};

extern ResourcePreloadManager* g_resourcePreloadManager;

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraResourcesPreload : public BSExtraData
{
public:
    ~ExtraResourcesPreload() override;  // compared: 0x18f850

    PreloadResourcePtr preload;
};
static_assert(offsetof(ExtraResourcesPreload, preload) == 0x10, "ExtraResourcesPreload::preload offset");
static_assert(sizeof(ExtraResourcesPreload) == 0x18, "ExtraResourcesPreload size");
