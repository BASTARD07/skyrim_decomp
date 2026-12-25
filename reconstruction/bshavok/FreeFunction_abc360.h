// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// InitializeRegion_abc360, alignment, heap, extra: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// RegionState_abc360, ThreadMemory_abc360, BlockHeap_abc360, g_memorySlot_abc360, unknown00, unknown08, unknown10, unknown18, unknown20, unknown28, unknown30, unknown38, unknown40, unknown48, unknown50, unknown60, unknown68, blockSize, size, blockCount, a_region, a_blockSize, a_alignment, a_size, a_heap, a_extra, a_slot, used, aligned: GUESS(low); a store of blocks that is set up
// TlsGetValue: GUESS(low); the system call that reads the slot
#pragma once

#include <cstdint>

struct BlockHeap_abc360;

// Partial view of the memory of a thread.
struct ThreadMemory_abc360 {
    std::uint64_t unknown00;  // 00
    std::uint64_t unknown08;  // 08
    std::uint64_t unknown10;  // 10
    std::uint64_t unknown18;  // 18
    std::uint64_t unknown20;  // 20
    std::uint64_t unknown28;  // 28
    std::uint64_t unknown30;  // 30
    std::uint64_t unknown38;  // 38
    std::uint64_t unknown40;  // 40
    std::uint64_t unknown48;  // 48
    std::uint64_t unknown50;  // 50
    BlockHeap_abc360* heap;   // 58
};

// The store: the size of its blocks, how many there are and where they come from.
struct RegionState_abc360 {
    std::uint64_t unknown00;   // 00
    std::uint64_t blockSize;   // 08
    std::uint64_t unknown10;   // 10
    std::uint64_t unknown18;   // 18
    std::uint64_t unknown20;   // 20
    std::uint64_t size;        // 28
    std::uint64_t alignment;   // 30
    std::uint64_t blockCount;  // 38
    std::uint64_t unknown40;   // 40
    std::uint64_t unknown48;   // 48
    BlockHeap_abc360* heap;    // 50
    std::uint64_t extra;       // 58
    std::uint64_t unknown60;   // 60
    std::uint64_t unknown68;   // 68
};

extern std::uint32_t g_memorySlot_abc360;  // data: 0x325a844

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_slot);  // callee at 0x17c8418

void InitializeRegion_abc360(RegionState_abc360* a_region, std::uint64_t a_blockSize, std::uint64_t a_alignment, std::uint64_t a_size, BlockHeap_abc360* a_heap, std::uint64_t a_extra);  // compared: 0xabc360
