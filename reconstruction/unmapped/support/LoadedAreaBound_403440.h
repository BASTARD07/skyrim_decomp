// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// LoadedAreaBound: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadedAreaMemContextGuard, LoadedAreaRefObject, LoadedAreaPlaneObject, LoadedAreaPlanePtr, LoadedAreaSub50, g_loadedAreaMemContext_tls_0x768, g_loadedAreaTotalObjects, DeleteThis, DecRefCount, savedContext, refCount, ptr, planes, sub50: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_loadedAreaMemContext_tls_0x768;
extern long g_loadedAreaTotalObjects;

class LoadedAreaMemContextGuard {
public:
    explicit LoadedAreaMemContextGuard(std::uint32_t a_context)
        : savedContext(g_loadedAreaMemContext_tls_0x768)
    {
        g_loadedAreaMemContext_tls_0x768 = a_context;
    }

    ~LoadedAreaMemContextGuard()
    {
        g_loadedAreaMemContext_tls_0x768 = savedContext;
    }

private:
    std::uint32_t savedContext;
};

class LoadedAreaRefObject {
public:
    virtual ~LoadedAreaRefObject()
    {
        // Decrement global reference-counted object total atomically.
        _InterlockedDecrement(&g_loadedAreaTotalObjects);
    }

    std::uint32_t refCount;
    std::uint32_t unk0C;
};
static_assert(offsetof(LoadedAreaRefObject, refCount) == 0x08, "refCount offset mismatch");
static_assert(sizeof(LoadedAreaRefObject) == 0x10, "LoadedAreaRefObject size mismatch");

class LoadedAreaPlaneObject {
public:
    virtual ~LoadedAreaPlaneObject();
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
static_assert(offsetof(LoadedAreaPlaneObject, refCount) == 0x08, "refCount offset mismatch");

class LoadedAreaPlanePtr {
public:
    ~LoadedAreaPlanePtr();

    LoadedAreaPlanePtr& operator=(LoadedAreaPlaneObject* a_rhs)
    {
        if (ptr != a_rhs) {
            if (a_rhs != nullptr) {
                // Increment intrusive reference count on replacement object.
                _InterlockedIncrement(&a_rhs->refCount);
            }
            LoadedAreaPlaneObject* old = ptr;
            ptr = a_rhs;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    LoadedAreaPlaneObject* ptr;
};
static_assert(sizeof(LoadedAreaPlanePtr) == 0x08, "LoadedAreaPlanePtr size mismatch");

class LoadedAreaSub50 {
public:
    ~LoadedAreaSub50();

    std::uint8_t unk00[0x50];
};
static_assert(sizeof(LoadedAreaSub50) == 0x50, "LoadedAreaSub50 size mismatch");

class LoadedAreaBound : public LoadedAreaRefObject {
public:
    ~LoadedAreaBound() override;

    LoadedAreaPlanePtr planes[6];
    std::uint8_t unk40[0x10];
    LoadedAreaSub50 sub50;
};
static_assert(offsetof(LoadedAreaBound, planes) == 0x10, "planes offset mismatch");
static_assert(offsetof(LoadedAreaBound, sub50) == 0x50, "sub50 offset mismatch");
static_assert(sizeof(LoadedAreaBound) == 0xA0, "LoadedAreaBound size mismatch");
