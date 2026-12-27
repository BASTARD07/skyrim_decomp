// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, community declarations, sibling sources and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReadBuffer_edb9b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSResource::ReadBuffer as far as it is used here
// ReadBufferSingleton_edb770, Create, AllocateMemory, context, kBufferSize, kBufferAlignment, kReadContext, g_readBufferStorage331c420: GUESS(low)
// Allocate, TryLock, IsLockedByThisThread, TakeBlock, a_size, Block, previous, size, kAlignment: GUESS(low)
// unk00, begin, current, end, lastBlock, lock, g_readBuffer331c418: GUESS(low)
// BSSpinLock, AutoMemContext, MemoryManager: declared in the headers of these names in bscore/ and labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSSpinLock.h"
#include "../bscore/MemoryManager.h"

class ReadBuffer_edb9b0;

extern ReadBuffer_edb9b0* g_readBuffer331c418;  // data at 0x331c418

// Keeps the one buffer known while it exists.
class ReadBufferSingleton_edb770
{
public:
    ReadBufferSingleton_edb770();
    ~ReadBufferSingleton_edb770() { g_readBuffer331c418 = nullptr; }
};

// One piece of memory for file reads, handed out block after block by the thread that holds it.
class ReadBuffer_edb9b0 : public ReadBufferSingleton_edb770
{
public:
    // What stands in front of each block.
    struct Block
    {
        Block*        previous;  // 00
        std::uint64_t size;      // 08
    };

    // Takes the next block; null when another thread holds the buffer, when it has no memory or when the
    // rest is too small.
    static void* Allocate(std::uint64_t a_size);  // compared: 0xedb9b0

    // Makes the one buffer unless there is one.
    static void Create();  // compared: 0xedb770

private:
    enum : std::uint32_t
    {
        kBufferSize = 0x4000000,
        kBufferAlignment = 0x80,
        kReadContext = 8,  // guess: the memory context for file reads
        kAlignment = 0x10
    };

    // Starts empty and unlocked, then takes its memory.
    ReadBuffer_edb9b0() : begin(nullptr), current(nullptr), lastBlock(nullptr)
    {
        lock.owningThread = 0;
        lock.lockCount = 0;
        AllocateMemory();
    }

    // Takes the memory that the blocks come from; without it the buffer stays empty.
    void AllocateMemory()
    {
        AutoMemContext context(kReadContext);
        begin = static_cast<char*>(MemoryManager::Instance().Allocate(kBufferSize, kBufferAlignment, true));
        if (begin) {
            current = begin;
            end = begin + kBufferSize;
        }
    }

    // Takes the lock unless another thread holds it.
    bool TryLock()
    {
        const std::uint32_t thread = GetCurrentThreadId();
        // The owner must be read after the work of the thread that held the lock before.
        _mm_lfence();
        if (lock.owningThread == thread) {
            // The thread takes the lock once more.
            _InterlockedIncrement(reinterpret_cast<long*>(&lock.lockCount));
            return true;
        }
        // Several threads try to take the free lock.
        const bool taken = _InterlockedCompareExchange(reinterpret_cast<long*>(&lock.lockCount), 1, 0) == 0;
        if (taken) {
            lock.owningThread = thread;
            // The new owner must be visible before the buffer changes.
            _mm_sfence();
        }
        return taken;
    }

    // Tells whether the calling thread holds the lock.
    bool IsLockedByThisThread() const
    {
        // The owner must be read after the work of the thread that held the lock before.
        _mm_lfence();
        return lock.owningThread == GetCurrentThreadId();
    }

    // Takes the next aligned block from the memory that is left; null without memory or when the rest is too small.
    // NOTE: original quirk: only the low 32 bits of the size are used.
    void* TakeBlock(std::uint64_t a_size)
    {
        void* result = nullptr;
        if (begin) {
            Block* block = reinterpret_cast<Block*>(current);
            char*  data = reinterpret_cast<char*>(block + 1);
            const std::uint32_t misaligned = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(data)) & (kAlignment - 1);
            if (misaligned != 0) {
                data += kAlignment - misaligned;
                block = reinterpret_cast<Block*>(data) - 1;
            }
            const std::uint32_t size = static_cast<std::uint32_t>(a_size);
            char* const         next = data + size;
            if (next < end) {
                block->size = size;
                block->previous = lastBlock;
                lastBlock = block;
                current = next;
                result = data;
            }
        }
        return result;
    }

    std::uint64_t unk00;      // 00
    char*         begin;      // 08
    // Each block moves this place on, and several threads take blocks from the buffer.
    // volatile: guess; the constructor at 0xedb770 writes it apart from begin, although both become null
    char* volatile current;   // 10
    char*         end;        // 18
    Block*        lastBlock;  // 20
    BSSpinLock    lock;       // 28
};

inline ReadBufferSingleton_edb770::ReadBufferSingleton_edb770()
{
    g_readBuffer331c418 = static_cast<ReadBuffer_edb9b0*>(this);
}

extern char g_readBufferStorage331c420[];  // data at 0x331c420, where the one buffer stands
