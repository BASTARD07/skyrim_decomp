// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf1c390, MemoryManager_f1c390, Entry_f1c390, Owner_f1c390, g_memManager_f1c390, g_memManagerInit_f1c390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager_f1c390 {
    void Init(std::uint32_t* initFlag);                                          // callee: 0xcde810
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);     // callee: 0xcde250
    void Deallocate(void* ptr, bool aligned);                                    // callee: 0xcde6a0

    static MemoryManager_f1c390* GetSingleton();
};

extern MemoryManager_f1c390 g_memManager_f1c390;  // global: 0x369a810
extern std::uint32_t g_memManagerInit_f1c390;     // global: 0x369ac98

inline MemoryManager_f1c390* MemoryManager_f1c390::GetSingleton()
{
    if (g_memManagerInit_f1c390 != 2u) {
        g_memManager_f1c390.Init(&g_memManagerInit_f1c390);
    }
    return &g_memManager_f1c390;
}

struct Entry_f1c390 {
    Entry_f1c390()
        : field01(0),
          field02(0),
          field03(0),
          field04(0),
          field08(0)
    {
        field00 = 2;
    }

    static void* operator new[](std::size_t size)
    {
        return MemoryManager_f1c390::GetSingleton()->Allocate(size, 0u, false);
    }

    static void operator delete[](void* ptr)
    {
        MemoryManager_f1c390::GetSingleton()->Deallocate(ptr, false);
    }

    std::uint8_t field00;
    std::uint8_t field01;
    std::uint8_t field02;
    std::uint8_t field03;
    std::uint32_t field04;
    std::uint32_t field08;
};
static_assert(sizeof(Entry_f1c390) == 0x0C, "Entry_f1c390 size");

struct Owner_f1c390 {
    std::uint8_t unk00[0x16];
    std::uint8_t count16;
    Entry_f1c390* entries18;
};
static_assert(offsetof(Owner_f1c390, count16) == 0x16, "Owner_f1c390::count16 offset");
static_assert(offsetof(Owner_f1c390, entries18) == 0x18, "Owner_f1c390::entries18 offset");

void Functionf1c390(Owner_f1c390* owner, std::uint32_t newCount);  // compared: 0xf1c390
