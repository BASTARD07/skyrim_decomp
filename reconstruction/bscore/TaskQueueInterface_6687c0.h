// Source exposure: mixed (local target analysis; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TaskQueueInterface, QueueIfActive, BSPackedTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the queue helper is declared only, its body is another unit
// PackedTaskData, TaskObject, TaskReference, NiPoint3: STANDIN GUESS(low); layouts read from the listing (refcount offsets 0x08 and 0x28, two 3-float vectors)
// Function6687c0: GUESS(low); no community declaration, the signature is read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct BSPackedTask;

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Objects whose reference count sits right behind the primary vtable.
struct TaskObject
{
    std::uint8_t  unknown[0x8];  // 00
    volatile long refCount;     // 08
};
static_assert(offsetof(TaskObject, refCount) == 0x8, "reference count offset");

// Objects whose reference count sits behind a second vtable pointer at 0x20.
struct TaskReference
{
    std::uint8_t  unknown[0x28];  // 00
    volatile long refCount;      // 28
};
static_assert(offsetof(TaskReference, refCount) == 0x28, "reference count offset");

class TaskQueueInterface
{
public:
    void QueueIfActive(BSPackedTask& a_task);
    void Function6687c0(std::uint32_t a_value, TaskReference* a_target, TaskReference* a_caster,
                        TaskObject* a_object, TaskObject* a_second, const NiPoint3* a_position,
                        const NiPoint3* a_direction, std::uint32_t a_flags, float a_scale, bool a_flag);
};
