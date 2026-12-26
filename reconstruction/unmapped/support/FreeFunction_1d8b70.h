// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1d8b70, Item_1d8b70, List_1d8b70, MemMgr_1d8b70, MemScope_1d8b70, g_memContext_tls_0x768, g_memMgr_1d8b70, g_memMgrInit_1d8b70, SetUpOnce, Allocate, Deallocate, Instance, field00, unk00, items, count, saved, a_state, a_size, a_align, a_alignReq, a_ptr, a_context, a_self, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_1d8b70;

extern __declspec(thread) std::uint32_t g_memContext_tls_0x768;

class MemMgr_1d8b70
{
public:
    static MemMgr_1d8b70& Instance();
    void  SetUpOnce(std::uint32_t* a_state);                                         // rva: 0xcde810
    void* Allocate(std::size_t a_size, std::int32_t a_align, bool a_alignReq);       // rva: 0xcde250
    void  Deallocate(void* a_ptr, bool a_alignReq);                                  // rva: 0xcde6a0

    std::uint32_t field00;  // 00
};

extern MemMgr_1d8b70 g_memMgr_1d8b70;      // rva: 0x369a810
extern std::uint32_t g_memMgrInit_1d8b70;  // rva: 0x369ac98

// Returns the memory manager singleton, initializing it once when g_memMgrInit_1d8b70 is not yet 2.
inline MemMgr_1d8b70& MemMgr_1d8b70::Instance()
{
    if (g_memMgrInit_1d8b70 != 2) {
        g_memMgr_1d8b70.SetUpOnce(&g_memMgrInit_1d8b70);
    }
    return g_memMgr_1d8b70;
}

inline void* operator new[](std::size_t a_size)
{
    return MemMgr_1d8b70::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_ptr)
{
    MemMgr_1d8b70::Instance().Deallocate(a_ptr, false);
}

struct MemScope_1d8b70
{
    explicit MemScope_1d8b70(std::uint32_t a_context) : saved(g_memContext_tls_0x768)
    {
        g_memContext_tls_0x768 = a_context;
    }

    ~MemScope_1d8b70()
    {
        g_memContext_tls_0x768 = saved;
    }

    std::uint32_t saved;  // 00
};

struct List_1d8b70
{
    std::uint64_t unk00;  // 00
    Item_1d8b70** items;  // 08
    std::uint32_t count;  // 10
};
static_assert(offsetof(List_1d8b70, items) == 0x08, "List_1d8b70::items offset");
static_assert(offsetof(List_1d8b70, count) == 0x10, "List_1d8b70::count offset");

// Appends a_item to a_self->items if non-null and not already present, reallocating under memory context 0x65.
void Function1d8b70(List_1d8b70* a_self, Item_1d8b70* a_item);  // compared: 0x1d8b70
