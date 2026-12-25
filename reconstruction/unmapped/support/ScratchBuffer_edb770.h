// Source exposure: mixed (the pinned image listing; through BSSpinLock.h and MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScratchBuffer, StaticSingleton, instance, storage, Create, unk00, begin, next, end, last, lock, scope, kSize, a_place, a_ptr: GUESS(low)
// BSSpinLock, MemoryManager, MemoryContextScope: from their own headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/MemoryContextScope.h"
#include "../../bscore/MemoryManager.h"

// Notes the one object of T while that object lives.
template <class T>
class StaticSingleton
{
public:
    StaticSingleton() { instance = static_cast<T*>(this); }
    ~StaticSingleton();  // callee at 0xedbb30; sets instance to null

    static T* instance;  // data at 0x331c418 for ScratchBuffer
};

// A 64 MiB block that threads take memory from, one piece after the other. What the game uses it for is not known.
class ScratchBuffer : public StaticSingleton<ScratchBuffer>
{
public:
    static constexpr std::size_t kSize = 0x4000000;

    ScratchBuffer();

    static void* operator new(std::size_t, void* a_place) { return a_place; }
    static void  operator delete(void* a_ptr);  // declared only

    static void Create();  // compared: 0xedb770

    std::uint64_t  unk00;  // 00, not set by the constructor
    char*          begin;  // 08
    char* volatile next;   // 10, volatile: the image stores begin and next one by one, and a function near 0xedba70 reads next again right after storing it
    char*          end;    // 18, set only when there is a block
    void*          last;   // 20, the header of the piece taken last
    BSSpinLock     lock;   // 28

    static std::uint64_t storage[6];  // data at 0x331c420, the place of the one object
};
static_assert(offsetof(ScratchBuffer, lock) == 0x28, "ScratchBuffer::lock offset");
static_assert(sizeof(ScratchBuffer) == 0x30, "ScratchBuffer size");

// Takes the block from the engine's heap, aligned to 0x80 bytes.
inline ScratchBuffer::ScratchBuffer() :
    begin(nullptr),
    next(nullptr),
    last(nullptr),
    lock()
{
    MemoryContextScope scope(8);
    begin = static_cast<char*>(MemoryManager::Instance().Allocate(kSize, 0x80, true));
    if (begin) {
        next = begin;
        end = begin + kSize;
    }
}
