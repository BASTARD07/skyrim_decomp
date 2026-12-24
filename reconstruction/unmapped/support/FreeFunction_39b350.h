// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_39b350, Container_39b350, MemoryManager_39b350, g_memoryManager_39b350, g_memoryManagerState_39b350, InitMemoryManager_39b350, Deallocate_39b350, FreeBuffer_39b350, Function39b350: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_39b350
{
    ~Item_39b350();  // external: 0x3e2a50

    std::uint8_t field00[0x60];
};
static_assert(sizeof(Item_39b350) == 0x60, "Item_39b350 size");

struct Container_39b350
{
    std::uint8_t  field00[0x10];
    Item_39b350** data10;
    std::uint32_t count18;
};
static_assert(offsetof(Container_39b350, data10) == 0x10, "Container_39b350::data10");
static_assert(offsetof(Container_39b350, count18) == 0x18, "Container_39b350::count18");

struct MemoryManager_39b350
{
    std::uint8_t field00[0x10];
};

extern MemoryManager_39b350 g_memoryManager_39b350;       // external: 0x369a810
extern std::uint32_t        g_memoryManagerState_39b350;  // external: 0x369ac98

void InitMemoryManager_39b350(MemoryManager_39b350* a_mgr, std::uint32_t* a_state);        // external: 0xcde810
void Deallocate_39b350(MemoryManager_39b350* a_mgr, void* a_ptr, bool a_aligned);          // external: 0xcde6a0

// noexcept: target report.json records a __std_terminate unwind state (RVA 22714318) covering the deallocation calls.
inline void FreeBuffer_39b350(void* a_ptr) noexcept
{
    if (g_memoryManagerState_39b350 != 2u) {
        InitMemoryManager_39b350(&g_memoryManager_39b350, &g_memoryManagerState_39b350);
    }
    Deallocate_39b350(&g_memoryManager_39b350, a_ptr, false);
}

// Removes and deletes a_item from a_self's array, releasing the backing buffer when the array becomes empty.
void Function39b350(Container_39b350* a_self, Item_39b350* a_item);  // compared: 0x39b350
