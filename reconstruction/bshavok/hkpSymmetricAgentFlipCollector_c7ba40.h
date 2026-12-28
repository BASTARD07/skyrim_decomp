// Source exposure: binary-analysis (the pinned image listing); CrashLogger PDB names through the included shared header.
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkpSymmetricAgentFlipCollector: EXE_RTTI
// PointCollector_c7ba40, earlyOutDistance, MemoryRouter_c7ba40, allocator58, unk00, g_memoryRouterTlsSlot_c7ba40, TlsGetValue, unk10, a_ptr, router: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkMemoryAllocator_aaa830.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// The memory services of a thread; only the block allocator is reached here.
struct MemoryRouter_c7ba40
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};
extern std::uint32_t g_memoryRouterTlsSlot_c7ba40;

// The base class owns the delete operator, which frees a block of the size of the base class.
class PointCollector_c7ba40
{
public:
    virtual ~PointCollector_c7ba40() {}  // 00

    static void operator delete(void* a_ptr)
    {
        auto* const router = static_cast<MemoryRouter_c7ba40*>(TlsGetValue(g_memoryRouterTlsSlot_c7ba40));
        router->allocator58->BlockFree(a_ptr, static_cast<int>(sizeof(PointCollector_c7ba40)));
    }

    float earlyOutDistance;  // 08
};
static_assert(sizeof(PointCollector_c7ba40) == 0x10, "the size of the block that is freed");

class hkpSymmetricAgentFlipCollector : public PointCollector_c7ba40
{
public:
    hkpSymmetricAgentFlipCollector();

    PointCollector_c7ba40* unk10;  // 10
};
static_assert(sizeof(hkpSymmetricAgentFlipCollector) == 0x18, "the size the deleting destructor gives");
