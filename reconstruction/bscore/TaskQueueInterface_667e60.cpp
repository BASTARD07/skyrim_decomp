// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, following the project packed-task layout.
// Adapted bodies: none
// 0x667e60 TaskQueueInterface::Function667e60
#include "TaskQueueInterface_667e60.h"
#include <cstddef>
#include <intrin.h>

// BSPackedTask, kind, target, payload, remaining: STANDIN GUESS(low)
// Task kind 8 carries one retained target and one newly constructed payload.
struct Unk_7ef890;
struct BSPackedTask
{
    std::uint32_t kind;
    TaskReference* target;
    Unk_7ef890* payload;
    std::uint64_t remaining[13];
};
static_assert(sizeof(BSPackedTask) == 0x80, "packed task size");

// TaskReference, unknown, refCount: STANDIN GUESS(low)
struct TaskReference
{
    std::uint8_t unknown[0x28];
    volatile long refCount;  // volatile: used by the interlocked retain
};

// Unk_7ef890, unknown: STANDIN GUESS(low)
struct Unk_7ef890
{
    // Game heap objects come from the heap singleton, initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(&MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(&MemMgrInst_369a810, a_size, 0u, false);
    }
    Unk_7ef890(void* a_argument);
    std::uint8_t unknown[0x90];
};

void TaskQueueInterface::Function667e60(TaskReference* a_target, void* a_argument)
{
    BSPackedTask task;
    task.kind = 8;
    task.target = a_target;
    if (a_target) {
        // Retain the target while the queued task owns it.
        _InterlockedIncrement(&a_target->refCount);
    }
    task.payload = new Unk_7ef890(a_argument);
    QueueIfActive(task);
}
