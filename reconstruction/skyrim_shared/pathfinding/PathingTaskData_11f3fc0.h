// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PathingTaskData, PathingTaskData::PathingTaskData: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingTaskletBase, TaskSmartPtrA, TaskSmartPtrB, TaskArrayHeap, TaskArrayCount, TaskArrayFirst, TaskArraySecond, unk08, unk09, unk10, unk18, unk19, unk1C, unk20, unk28, unk2C, ptr, unk40, unk48, arrayA, arrayB, unk80, unk88, unk8A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PathingTaskletBase
{
public:
    PathingTaskletBase()
        : unk08(false)
        , unk10(nullptr)
        , unk18(true)
        , unk1C(0)
        , unk28(0)
    {
    }

    virtual ~PathingTaskletBase();  // callee at 0xec3e00

    bool unk08;               // 08
    std::uint8_t unk09[7];    // 09
    void* unk10;              // 10
    bool unk18;               // 18
    std::uint8_t unk19[3];    // 19
    std::uint32_t unk1C;      // 1C
    std::uint64_t unk20;      // 20
    std::uint32_t unk28;      // 28
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(PathingTaskletBase) == 0x30, "PathingTaskletBase size");

struct TaskSmartPtrA
{
    TaskSmartPtrA() : ptr(nullptr) {}
    ~TaskSmartPtrA();  // callee at 0x461720

    void* ptr;  // 00
};
static_assert(sizeof(TaskSmartPtrA) == 0x8, "TaskSmartPtrA size");

struct TaskSmartPtrB
{
    TaskSmartPtrB() : ptr(nullptr) {}
    ~TaskSmartPtrB();  // callee at 0x47c800

    void* ptr;  // 00
};
static_assert(sizeof(TaskSmartPtrB) == 0x8, "TaskSmartPtrB size");

struct TaskArrayHeap
{
    TaskArrayHeap();   // callee at 0xce0cb0
    ~TaskArrayHeap();  // callee at 0xce0f30

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(TaskArrayHeap) == 0x10, "TaskArrayHeap size");

struct TaskArrayCount
{
    TaskArrayCount();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(TaskArrayCount) == 0x8, "TaskArrayCount size");

struct TaskArrayFirst : public TaskArrayHeap, public TaskArrayCount
{
    TaskArrayFirst() : TaskArrayHeap(), TaskArrayCount() {}
    ~TaskArrayFirst();  // callee at 0x11f74a0
};
static_assert(sizeof(TaskArrayFirst) == 0x18, "TaskArrayFirst size");

struct TaskArraySecond : public TaskArrayHeap, public TaskArrayCount
{
    TaskArraySecond() : TaskArrayHeap(), TaskArrayCount() {}
};
static_assert(sizeof(TaskArraySecond) == 0x18, "TaskArraySecond size");

class PathingTaskData : public PathingTaskletBase
{
public:
    // Initializes base tasklet fields, owned pointers, and two pathing arrays.
    PathingTaskData();  // compared: 0x11f3fc0

    TaskSmartPtrA unk30;       // 30
    TaskSmartPtrB unk38;       // 38
    void* unk40;               // 40
    void* unk48;               // 48
    TaskArrayFirst arrayA;     // 50
    TaskArraySecond arrayB;    // 68
    void* unk80;               // 80
    std::uint16_t unk88;       // 88
    std::uint8_t unk8A[6];     // 8A
};
static_assert(sizeof(PathingTaskData) == 0x90, "PathingTaskData size");
static_assert(offsetof(PathingTaskData, arrayA) == 0x50, "PathingTaskData::arrayA offset");
static_assert(offsetof(PathingTaskData, arrayB) == 0x68, "PathingTaskData::arrayB offset");
static_assert(offsetof(PathingTaskData, unk80) == 0x80, "PathingTaskData::unk80 offset");
static_assert(offsetof(PathingTaskData, unk88) == 0x88, "PathingTaskData::unk88 offset");
