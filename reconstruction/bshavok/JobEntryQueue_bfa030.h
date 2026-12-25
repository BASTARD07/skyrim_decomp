// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// JobEntryQueue_bfa030::FreeEntries, entries, count, bytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// JobEntryQueue_bfa030, JobEntry_bfa030, BlockHeap_bfa030, ThreadMemory_bfa030, g_memorySlot_bfa030, Unknown00, Unknown01, FreeBlock, unknown00, unknown08, unknown10, unknown18, unknown20, unknown28, unknown30, unknown38, unknown40, unknown48, unknown50, heap, memory, a_block, a_bytes, a_slot: GUESS(low); the entries of a queue that go back to the heap of the thread
// TlsGetValue, freed: GUESS(low); the system call that reads the slot, and the entries it is for
#pragma once

#include <cstdint>

struct JobEntry_bfa030;

// The heap of a thread.
// No data members: partial view of the heap.
struct BlockHeap_bfa030 {
    virtual void Unknown00();                                     // 00
    virtual void Unknown01();                                     // 01
    virtual void FreeBlock(void* a_block, std::uint32_t a_bytes);  // 02
};

// Partial view of the memory of a thread.
struct ThreadMemory_bfa030 {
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
    BlockHeap_bfa030* heap;   // 58
};

extern std::uint32_t g_memorySlot_bfa030;  // data: 0x325a844

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_slot);  // callee at 0x17c8418

// A queue: its entries and how many there are.
struct JobEntryQueue_bfa030 {
    void FreeEntries();  // compared: 0xbfa030

    JobEntry_bfa030* entries;  // 00
    std::uint32_t count;       // 08
};
