// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5566c0 SimpleAnimationGraphManagerHolder::ConstructAnimationGraph
// Adapted bodies: none
// SimpleAnimationGraphManagerHolder: GUESS(low); queue grouping, neighbour names from the PDB map
// BShkbAnimationGraph, refCount, operator new, operator delete: GUESS(low) STANDIN; allocated size, count offset and constructor read from the listing
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager, g_memoryManagerGuard: GUESS(low)
// BSTSmartPointer: GUESS(low); assignment shape read from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemoryManager
{
    void EnsureInit(std::uint32_t* a_guard);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_aligned);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerGuard;

class BShkbAnimationGraph
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(a_size, 0x10, true);
    }

    BShkbAnimationGraph(void* a_first, void* a_second);
    static void operator delete(void* a_ptr);
    virtual ~BShkbAnimationGraph();

    // volatile: reference count updated with interlocked operations
    volatile long refCount;  // 08
    std::uint8_t unk0C[0x250 - 0x0C];
};
static_assert(sizeof(BShkbAnimationGraph) == 0x250, "BShkbAnimationGraph size from the listing");
static_assert(offsetof(BShkbAnimationGraph, refCount) == 0x08, "refCount offset from the listing");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    BSTSmartPointer(T* a_ptr) : ptr(a_ptr) {}
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        T* next = a_other.ptr;
        T* old = ptr;
        if (next != old) {
            if (next) {
                _InterlockedIncrement(&next->refCount);  // interlocked increment for shared ownership
            }
            ptr = next;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {  // interlocked exchange releases the old owner
                delete old;
            }
        }
        return *this;
    }
    BSTSmartPointer& operator=(T* a_ptr)
    {
        if (a_ptr != ptr) {
            if (a_ptr) {
                _InterlockedIncrement(&a_ptr->refCount);  // interlocked increment for shared ownership
            }
            T* old = ptr;
            ptr = a_ptr;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {  // interlocked exchange releases the old owner
                delete old;
            }
        }
        return *this;
    }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();

    bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out);

    BSTSmartPointer<BShkbAnimationGraph> animationGraphManager;  // 08
    std::uint8_t unk10[0x08];  // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");
static_assert(offsetof(SimpleAnimationGraphManagerHolder, animationGraphManager) == 0x08, "animationGraphManager offset");
