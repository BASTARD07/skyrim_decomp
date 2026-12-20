// Source exposure: mixed (local target analysis; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6687c0 TaskQueueInterface::Function6687c0
// Adapted bodies: none
#include "TaskQueueInterface_6687c0.h"

#include <intrin.h>

union PackedTaskData
{
    std::uint32_t integer;
    void*         pointer;
    bool          boolean;
    float         real;
};

struct BSPackedTask
{
    PackedTaskData data[16];
};
static_assert(sizeof(BSPackedTask) == 0x80, "packed task size");

void TaskQueueInterface::Function6687c0(std::uint32_t a_value, TaskReference* a_target,
                                        TaskReference* a_caster, TaskObject* a_object,
                                        TaskObject* a_second, const NiPoint3* a_position,
                                        const NiPoint3* a_direction, std::uint32_t a_flags,
                                        float a_scale, bool a_flag)
{
    BSPackedTask task;
    task.data[0].integer = 0x4D;
    task.data[1].integer = a_value;
    task.data[2].pointer = a_target;
    task.data[3].pointer = a_caster;
    task.data[4].pointer = a_object;
    task.data[5].pointer = a_second;
    task.data[6].real = a_position->x;
    task.data[7].real = a_position->y;
    task.data[8].real = a_position->z;
    task.data[9].real = a_direction->x;
    task.data[10].real = a_direction->y;
    task.data[11].real = a_direction->z;
    task.data[12].integer = a_flags;
    task.data[13].real = a_scale;
    task.data[14].boolean = a_flag;
    // Intrinsics preserve the atomic reference ownership of the queued task.
    if (a_target) {
        // Atomic retain: the queued task keeps this object alive.
        _InterlockedIncrement(&a_target->refCount);
    }
    if (a_caster) {
        // Atomic retain: the queued task keeps this object alive.
        _InterlockedIncrement(&a_caster->refCount);
    }
    if (a_object) {
        // Atomic retain: the queued task keeps this object alive.
        _InterlockedIncrement(&a_object->refCount);
    }
    if (a_second) {
        // Atomic retain: the queued task keeps this object alive.
        _InterlockedIncrement(&a_second->refCount);
    }
    QueueIfActive(task);
}
