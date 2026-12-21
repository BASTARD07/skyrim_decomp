// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemUtilitiesStrings: CRASHLOGGER_PDB(59818@2026.10.24)
// Func2_1413423F0, MemoryManagerState159dc30, g_memoryManager159dc30, g_memoryManagerInitState159dc30, EnsureMemoryManager159dc30, ReleaseMemoryBlock159dc30, ReleaseSlot159dc30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManagerState159dc30
{
    std::uint8_t unk00;
};

extern MemoryManagerState159dc30 g_memoryManager159dc30;
extern std::uint32_t g_memoryManagerInitState159dc30;

void EnsureMemoryManager159dc30(MemoryManagerState159dc30* a_manager, std::uint32_t* a_state);
void ReleaseMemoryBlock159dc30(MemoryManagerState159dc30* a_manager, void* a_block, std::uint32_t a_aligned);

// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseSlot159dc30(void* a_block) noexcept
{
    if (g_memoryManagerInitState159dc30 != 2u) {
        EnsureMemoryManager159dc30(&g_memoryManager159dc30, &g_memoryManagerInitState159dc30);
    }
    ReleaseMemoryBlock159dc30(&g_memoryManager159dc30, a_block, 0u);
}

class BSSystemUtilitiesStrings
{
public:
    void Func2_1413423F0();  // compared: 0x159dc30

    std::uint8_t unk00[0x08];  // +0x00
    void* entries[0x13];       // +0x08
};
static_assert(offsetof(BSSystemUtilitiesStrings, entries) == 0x08, "BSSystemUtilitiesStrings::entries offset mismatch");
