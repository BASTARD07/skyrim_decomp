// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESObjectACTI, TESObjectACTI::Function27a6b0, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Free, ProcessCleanupElement, CleanupElement, gCleanupOther, gMemoryInitState, gMemoryManager: CRASHLOGGER_PDB(59818@2026.10.24)
// gCleanupList, gInitFlag, gCleanupFlags, InitCallback, InitOnce, unk00, unk08, unk10: GUESS(low); globals and callees read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

// MemoryManager: the allocator the cleanup runs against; only the two methods it calls are declared.
class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);
    void Free(void* a_block, std::uint32_t a_arg);
};

extern MemoryManager gMemoryManager;
extern std::uint32_t gMemoryInitState;

// CleanupElement: one 0x18-byte entry of the global cleanup list.
struct CleanupElement
{
    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};
static_assert(sizeof(CleanupElement) == 0x18, "CleanupElement size");

void ProcessCleanupElement(CleanupElement* a_element, void* a_arg);
void InitCallback();
void InitOnce(int* a_flag, void (*a_callback)(), bool a_enable);

extern CleanupElement* gCleanupList;
extern std::uint64_t gCleanupCount;
extern int gInitFlag;
extern int gCleanupFlags;

class TESObjectACTI
{
public:
    void Function27a6b0();

    std::uint8_t unknown00[0x8];  // 00
};
