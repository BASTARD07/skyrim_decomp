// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTCommonScrapHeapMessageQueue_BSPackedTask_: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1405C6D80, TaskQueueNode_6697c0, TaskMemoryPool_6697c0, g_taskMemoryPool_6697c0, g_taskPoolHandle_6697c0, g_activeTaskNode_6697c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TaskMemoryPool_6697c0
{
    void RegisterHandle(std::uint32_t* a_handle);                                        // 0xcde810
    void* Reserve(std::size_t a_size, std::uint32_t a_alignment, std::uint32_t a_flags); // 0xcde250
};

extern TaskMemoryPool_6697c0 g_taskMemoryPool_6697c0;  // rva: 0x369a810
extern std::uint32_t g_taskPoolHandle_6697c0;          // rva: 0x369ac98

struct TaskQueueNode_6697c0
{
    static void* operator new(std::size_t a_size)
    {
        if (g_taskPoolHandle_6697c0 != 2) {
            g_taskMemoryPool_6697c0.RegisterHandle(&g_taskPoolHandle_6697c0);
        }
        return g_taskMemoryPool_6697c0.Reserve(a_size, 0, 0);
    }

    static void operator delete(void* a_ptr);

    TaskQueueNode_6697c0(void* a_queue, void* a_task)
        : queue(a_queue)
        , task(a_task)
        , owner(a_queue)
    {
    }

    void* queue;  // 0x00
    void* task;   // 0x08
    void* owner;  // 0x10
};
static_assert(sizeof(TaskQueueNode_6697c0) == 0x18, "TaskQueueNode_6697c0 size");

extern TaskQueueNode_6697c0* g_activeTaskNode_6697c0;  // rva: 0x3242650

class BSTCommonScrapHeapMessageQueue_BSPackedTask_
{
public:
    void sub_1405C6D80(void* a_task);  // compared: 0x6697c0
};
