// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScrapHeap, ScrapHeap::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager_638080, ScrapHeapHandle_638080, ScopedTlsTag_638080, g_tlsTag_638080, g_memInitState_638080, g_memManager_638080: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) uint32_t g_tlsTag_638080;

struct ScopedTlsTag_638080
{
    uint32_t savedTag;

    explicit ScopedTlsTag_638080(uint32_t a_newTag)
        : savedTag(g_tlsTag_638080)
    {
        g_tlsTag_638080 = a_newTag;
    }

    ~ScopedTlsTag_638080()
    {
        g_tlsTag_638080 = savedTag;
    }
};

struct ScrapHeapHandle_638080
{
    void* AllocImpl(uint64_t a_size, uint64_t a_align);
};

struct MemoryManager_638080
{
    void Init(uint32_t* a_state);
    ScrapHeapHandle_638080* GetHeap(uint32_t a_index);
};

extern uint32_t g_memInitState_638080;
extern MemoryManager_638080 g_memManager_638080;

class ScrapHeap
{
public:
    void Allocate(uint32_t a_size);  // compared: 0x638080

    void* buffer00;
    ScrapHeapHandle_638080* heap08;
    uint32_t size10;
};

static_assert(offsetof(ScrapHeap, buffer00) == 0x00, "buffer00 offset");
static_assert(offsetof(ScrapHeap, heap08) == 0x08, "heap08 offset");
static_assert(offsetof(ScrapHeap, size10) == 0x10, "size10 offset");
