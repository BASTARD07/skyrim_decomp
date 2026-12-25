// Source exposure: mixed (names and declarations from the sibling decompilation; bsmain/AddCellGrassTask_19edb0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ExtraDataList::Function173800.
// ExtraDataList, Function173800, BSTSmartPointer, ptr, AddCellGrassTask, refCount: from bsmain/AddCellGrassTask_19edb0.h, labelled there
// ExtraDataList_173800: GUESS(low) STANDIN; partial view of ExtraDataList (bsmain/AddCellGrassTask_19edb0.h), which lacks Function17e840
// Function17e840: GUESS(low); as bsscript/Actor_686570.h declares it
// old: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Owner173800: GUESS(low) STANDIN; empty on purpose, the compared function belongs to ExtraDataList
// ExtraTask173800, TaskRef173800, AssignTask, kTaskExtraType, unk00, task, a_out, a_type, a_task, a_dst, a_src, record, remaining: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsmain/AddCellGrassTask_19edb0.h"

// The record type this function asks the list for.
constexpr std::uint32_t kTaskExtraType = 0xA7;

// Empty: the compared function belongs to ExtraDataList, so the class the unit is named after stays empty.
class Owner173800
{
};

// What the code uses of the record: its task; the unknown member only keeps the place.
struct ExtraTask173800
{
    std::uint8_t unk00[0x28];  // 00
    AddCellGrassTask* task;    // 28
};
static_assert(offsetof(ExtraTask173800, task) == 0x28, "task");

// Partial view of the list; adds the lookup by record type.
class ExtraDataList_173800 : public ExtraDataList
{
public:
    // Not reconstructed here; guess: finds the record of the type, or returns null.
    ExtraTask173800* Function17e840(std::uint32_t a_type);
};

// A counted reference to a task, held for the length of one statement.
struct TaskRef173800
{
    // Holds no task.
    TaskRef173800() : task(nullptr) {}

    // Takes a reference to the task when there is one.
    explicit TaskRef173800(AddCellGrassTask* a_task)
    {
        if (a_task) {
            _InterlockedIncrement(&a_task->refCount);  // the count is shared between threads
        }
        task = a_task;
    }

    // Releases the reference and deletes the task when it was the last one.
    ~TaskRef173800()
    {
        if (task) {
            long remaining = _InterlockedDecrement(&task->refCount);  // the count is shared between threads
            if (remaining == 0) {
                delete task;
            }
        }
    }

    AddCellGrassTask* task;  // 00
};

// Makes a_dst refer to the task of a_src, counting the new reference and releasing the old one.
inline void AssignTask(BSTSmartPointer<AddCellGrassTask>& a_dst, const TaskRef173800& a_src)
{
    AddCellGrassTask* old = a_dst.ptr;
    if (old != a_src.task) {
        if (a_src.task) {
            _InterlockedIncrement(&a_src.task->refCount);  // the count is shared between threads
        }
        a_dst.ptr = a_src.task;
        if (old) {
            long remaining = _InterlockedDecrement(&old->refCount);  // the count is shared between threads
            if (remaining == 0) {
                delete old;
            }
        }
    }
}
