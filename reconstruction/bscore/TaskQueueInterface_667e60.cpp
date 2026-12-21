// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, following the project packed-task layout.
// Adapted bodies: none
// 0x667e60 TaskQueueInterface::Function667e60
#include "TaskQueueInterface_667e60.h"
#include <cstddef>
#include <intrin.h>

// PackedTaskData, BSPackedTask, data, integer, pointer: STANDIN GUESS(low)
union PackedTaskData
{
    std::uint32_t integer;
    void* pointer;
};

struct BSPackedTask
{
    PackedTaskData data[16];
};

// TaskReference, unknown, refCount: STANDIN GUESS(low)
struct TaskReference
{
    std::uint8_t unknown[0x28];
    volatile long refCount;
};

// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low)
extern std::uint32_t MemMgrGuard_369ac98;
extern std::uint8_t MemMgrInst_369a810[1];
void MemMgrEnsure_cde810(void* a_self, std::uint32_t* a_state);
void* MemMgrAlloc_cde250(void* a_self, std::size_t a_size, std::uint32_t a_align, bool a_alignReq);

// Unk_7ef890, unknown: STANDIN GUESS(low)
struct Unk_7ef890
{
    // Game heap objects come from the heap singleton, initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }
    Unk_7ef890(void* a_argument);
    std::uint8_t unknown[0x90];
};

void TaskQueueInterface::Function667e60(TaskReference* a_target, void* a_argument)
{
    BSPackedTask task;
    task.data[0].integer = 8;
    task.data[1].pointer = a_target;
    if (a_target) {
        // Retain the target while the queued task owns it.
        _InterlockedIncrement(&a_target->refCount);
    }
    task.data[2].pointer = new Unk_7ef890(a_argument);
    QueueIfActive(task);
}
