// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// BSWaterShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// WaterShaderPropertyBase, WaterShaderRefObject, WaterShaderRefPtr, WaterRenderPass, WaterRenderPassArray, WaterShaderArrayStorage, WaterShaderArrayCount, WaterShaderArray, DeleteThis, DecRefCount, ClearRenderPass, Clear, DoClearRenderPasses, FreeBuffer, refCount, ptr, refB0, passC0, passesC8, arrayD8, data, count: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class WaterShaderPropertyBase {
public:
    virtual ~WaterShaderPropertyBase();

    void DoClearRenderPasses();

    std::uint8_t unk08[0xA8];
};
static_assert(sizeof(WaterShaderPropertyBase) == 0xB0, "WaterShaderPropertyBase size mismatch");

class WaterShaderRefObject {
public:
    virtual ~WaterShaderRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // Decrement intrusive reference count and destroy on zero.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&refCount, -1)) - 1u;
        if (count == 0u) {
            DeleteThis();
        }
    }

    long refCount;
};
static_assert(offsetof(WaterShaderRefObject, refCount) == 0x08, "refCount offset mismatch");

class WaterShaderRefPtr {
public:
    ~WaterShaderRefPtr()
    {
        if (ptr != nullptr) {
            ptr->DecRefCount();
        }
    }

    WaterShaderRefObject* ptr;
};
static_assert(sizeof(WaterShaderRefPtr) == 0x08, "WaterShaderRefPtr size mismatch");

struct WaterRenderPass {
    void ClearRenderPass();
};

class WaterRenderPassArray {
public:
    ~WaterRenderPassArray()
    {
        Clear();
    }

    void Clear();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(WaterRenderPassArray) == 0x10, "WaterRenderPassArray size mismatch");

struct WaterShaderArrayStorage {
    ~WaterShaderArrayStorage();

    void FreeBuffer();

    void* data;
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(WaterShaderArrayStorage) == 0x10, "WaterShaderArrayStorage size mismatch");

struct WaterShaderArrayCount {
    ~WaterShaderArrayCount();

    std::uint32_t count;
    std::uint32_t unk04;
};
static_assert(sizeof(WaterShaderArrayCount) == 0x08, "WaterShaderArrayCount size mismatch");

struct WaterShaderArray : WaterShaderArrayStorage, WaterShaderArrayCount {
    ~WaterShaderArray()
    {
        if (data != nullptr) {
            FreeBuffer();
            count = 0u;
        }
    }
};
static_assert(sizeof(WaterShaderArray) == 0x18, "WaterShaderArray size mismatch");

class BSWaterShaderProperty : public WaterShaderPropertyBase {
public:
    ~BSWaterShaderProperty() override;

    WaterShaderRefPtr refB0;
    std::uint8_t unkB8[0x08];
    WaterRenderPass* passC0;
    WaterRenderPassArray passesC8;
    WaterShaderArray arrayD8;
    std::uint8_t unkF0[0x10];
};
static_assert(offsetof(BSWaterShaderProperty, refB0) == 0xB0, "refB0 offset mismatch");
static_assert(offsetof(BSWaterShaderProperty, passC0) == 0xC0, "passC0 offset mismatch");
static_assert(offsetof(BSWaterShaderProperty, passesC8) == 0xC8, "passesC8 offset mismatch");
static_assert(offsetof(BSWaterShaderProperty, arrayD8) == 0xD8, "arrayD8 offset mismatch");
static_assert(sizeof(BSWaterShaderProperty) == 0x100, "BSWaterShaderProperty size mismatch");
