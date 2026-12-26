// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a serialized pointer-array loader using MemoryManager placement allocation.
// Function870a80, LoadDataEndian_870a80, ReadCount_870a80, LoadItem_870a80, g_tlsCtx_870a80, g_memMgr_870a80, g_memMgrState_870a80, LoadBuf_870a80, ThreadCtx_870a80, MemoryManager_870a80, Item_870a80, Container_870a80: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadBuf_870a80;

struct ThreadCtx_870a80 {
    std::uint64_t unk00[0x27];
    void* ctx138;
    std::uint64_t unk140[3];
    void* ctx158;
};

static_assert(offsetof(ThreadCtx_870a80, ctx138) == 0x138, "ThreadCtx_870a80::ctx138 offset");
static_assert(offsetof(ThreadCtx_870a80, ctx158) == 0x158, "ThreadCtx_870a80::ctx158 offset");

extern __declspec(thread) ThreadCtx_870a80* g_tlsCtx_870a80;

struct MemoryManager_870a80 {
    std::uint32_t initFlag00;

    void SetUpOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);

    static MemoryManager_870a80* GetSingleton();
};

extern MemoryManager_870a80 g_memMgr_870a80;
extern std::uint32_t g_memMgrState_870a80;

inline MemoryManager_870a80* MemoryManager_870a80::GetSingleton() {
    if (g_memMgrState_870a80 != 2) {
        g_memMgr_870a80.SetUpOnce(&g_memMgrState_870a80);
    }
    return &g_memMgr_870a80;
}

struct Item_870a80 {
    std::uint64_t unk00[0x33];

    static void* operator new(std::size_t a_size) {
        return MemoryManager_870a80::GetSingleton()->Allocate(a_size, 0, false);
    }

    Item_870a80(void* a_contextArg, ThreadCtx_870a80* a_threadCtx);
    void Init(void* a_initArg);
};

static_assert(sizeof(Item_870a80) == 0x198, "Item_870a80 size");

struct Container_870a80 {
    Item_870a80** data00;
    std::uint32_t cap08;
    std::uint32_t unk0C;
    std::uint32_t size10;
    std::uint32_t unk14;
    std::uint32_t field18;
    std::uint32_t unk1C;
    std::uint32_t field20;

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize);
    bool Reallocate(
        std::uint32_t a_newCount,
        std::uint32_t a_oldCount,
        std::uint32_t a_frontCount,
        std::uint32_t a_shiftCount,
        std::uint32_t a_elemSize);

    void Resize(std::uint32_t a_count) {
        if (a_count != 0 && a_count != size10 && a_count > cap08) {
            const bool ok = cap08 == 0
                ? Allocate(a_count, sizeof(Item_870a80*))
                : Reallocate(a_count, size10, 0, 0, sizeof(Item_870a80*));
            if (!ok) {
                return;
            }
        }
        size10 = a_count;
    }
};

static_assert(offsetof(Container_870a80, cap08) == 0x08, "Container_870a80::cap08 offset");
static_assert(offsetof(Container_870a80, size10) == 0x10, "Container_870a80::size10 offset");
static_assert(offsetof(Container_870a80, field18) == 0x18, "Container_870a80::field18 offset");
static_assert(offsetof(Container_870a80, field20) == 0x20, "Container_870a80::field20 offset");

void LoadDataEndian_870a80(
    LoadBuf_870a80* a_buf,
    void* a_dst,
    std::uint32_t a_count,
    std::uint32_t a_elemSize);
std::uint32_t ReadCount_870a80(LoadBuf_870a80* a_buf);
void LoadItem_870a80(LoadBuf_870a80* a_buf, Item_870a80* a_item);

void Function870a80(Container_870a80* a_self, LoadBuf_870a80* a_buf);
