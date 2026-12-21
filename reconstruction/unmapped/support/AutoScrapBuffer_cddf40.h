// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MemoryManager::AutoScrapBuffer::Ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoScrapBuffer, ThreadScrapHeap, ScrapHeap, g_emptyBufferCursor, buffer, a_size, a_alignment: GUESS(low)
// ThreadScrapHeap::Instance: GUESS(low); matched at 0x10b9b0 (bscore/ThreadScrapHeap_10b9b0.h in this repository)
// ThreadScrapHeap::GetScrapHeap: GUESS(low); callee at 0xcdd7e0, declared only
// ScrapHeap::Allocate: GUESS(low); callee at 0xcdf660, declared only
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // external
};

class ThreadScrapHeap
{
public:
    static ThreadScrapHeap& Instance();  // external
    ScrapHeap* GetScrapHeap(std::uint32_t a_index);  // external
};

extern std::uintptr_t g_emptyBufferCursor;  // address 0x3273b78

class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::size_t a_alignment);  // compared: 0xcddf40

    void* buffer;  // 00
};
