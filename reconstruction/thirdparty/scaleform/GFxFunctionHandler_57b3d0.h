// Source exposure: mixed (community PDB declarations; compared functions from the pinned image).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// GFxFunctionHandler, GFxFunctionHandler::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GRefCountImplCore, gGlobalHeap, Free, refCount: GUESS(low)
#pragma once

#include "GMemoryHeap_908a10.h"
#include <cstdint>
#include <cstddef>

void operator delete(void*, std::size_t) noexcept;

extern GMemoryHeap* gGlobalHeap;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    static void operator delete(void* a_ptr)
    {
        gGlobalHeap->Free(a_ptr);
    }

    std::int32_t refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GFxFunctionHandler : public GRefCountImplCore
{
public:
    GFxFunctionHandler();
    ~GFxFunctionHandler() override;  // compared: 0x57b3d0
};
static_assert(sizeof(GFxFunctionHandler) == 0x10, "GFxFunctionHandler size");
