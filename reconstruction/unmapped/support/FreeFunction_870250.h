// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node_870250, Controller_870250, Thread_870250, ThreadArray_870250, AllocatorBase_870250, Allocator_870250, g_currentThread_870250, Reserve_870250, GrowOne_870250, CreateThread_870250, Function870250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct ThreadArray_870250;

struct Node_870250
{
    std::uint8_t  unk00[0x20];
    std::uint32_t childCount;
};
static_assert(offsetof(Node_870250, childCount) == 0x20, "Node_870250::childCount");

struct Controller_870250
{
    void AddThreads(const ThreadArray_870250& a_threads);  // callee: 0x86e000
};

struct Thread_870250
{
    std::uint8_t       unk00[0x138];
    Node_870250*       currentNode;
    std::uint8_t       unk140[0x10];
    std::uint32_t      flags;
    std::uint32_t      unk154;
    Controller_870250* controller;
};
static_assert(offsetof(Thread_870250, currentNode) == 0x138, "Thread_870250::currentNode");
static_assert(offsetof(Thread_870250, flags) == 0x150, "Thread_870250::flags");
static_assert(offsetof(Thread_870250, controller) == 0x158, "Thread_870250::controller");

extern __declspec(thread) Thread_870250* g_currentThread_870250;

struct AllocatorBase_870250
{
    virtual ~AllocatorBase_870250();
    virtual void Grow(std::uint32_t a_bytes) = 0;
};

inline AllocatorBase_870250::~AllocatorBase_870250() = default;

struct Allocator_870250 : AllocatorBase_870250
{
    explicit Allocator_870250(ThreadArray_870250* a_owner)
        : owner(a_owner)
    {
    }

    void Grow(std::uint32_t a_bytes) override;

    ThreadArray_870250* owner;
};

void Reserve_870250(
    std::uint32_t* a_sizePtr,
    AllocatorBase_870250& a_alloc,
    std::uint32_t a_capacity,
    std::uint32_t a_needed,
    std::uint32_t a_stride);  // callee: 0xce0c10

std::uint32_t GrowOne_870250(
    std::uint32_t* a_sizePtr,
    AllocatorBase_870250& a_alloc,
    std::uint32_t a_capacity,
    std::uint32_t a_stride);  // callee: 0xce0a20

Thread_870250* CreateThread_870250(
    ThreadArray_870250* a_threads,
    std::uint32_t a_index,
    std::uint32_t a_flags);  // callee: 0x86d770

struct ThreadArray_870250
{
    void ReserveAdditional(std::uint32_t a_additional)
    {
        const std::uint32_t oldSize = size;
        const std::uint32_t cap = capacity;
        const std::uint32_t needed = oldSize + a_additional;
        if (needed > cap) {
            Allocator_870250 alloc(this);
            Reserve_870250(&size, alloc, cap, needed, sizeof(Thread_870250*));
        }
    }

    bool AddSlot(Thread_870250**& a_out)
    {
        std::uint32_t idx;
        {
            Allocator_870250 alloc(this);
            idx = GrowOne_870250(&size, alloc, capacity, sizeof(Thread_870250*));
        }
        if (idx != ~0u) {
            a_out = &data[idx];
            return true;
        }
        return false;
    }

    Thread_870250** data;
    std::uint32_t   capacity;
    std::uint32_t   unk0C;
    std::uint32_t   size;
};
static_assert(offsetof(ThreadArray_870250, capacity) == 0x08, "ThreadArray_870250::capacity");
static_assert(offsetof(ThreadArray_870250, size) == 0x10, "ThreadArray_870250::size");

void Function870250(ThreadArray_870250* a_threads);  // compared: 0x870250
