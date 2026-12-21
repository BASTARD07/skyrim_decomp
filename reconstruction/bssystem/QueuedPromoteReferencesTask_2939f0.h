// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTask, IOTask, QueuedPromoteReferencesTask, QueuedPromoteLargeReferencesTask, BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// NOTE: CrashLogger labels 0x2939f0 as QueuedPromoteReferencesTask::ctor, but the body initializes
// QueuedPromoteReferencesTask and then installs a derived vtable and writes the uint32_t field at +0x50
// matching QueuedPromoteLargeReferencesTask's 0x58-byte layout.
// PromoteRefArray, g_queuedTaskCount, fields, parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern long g_queuedTaskCount;

struct BSTArrayHeapAllocator
{
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // unwind callee at 0xce0f30

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

struct BSTArrayBase
{
    BSTArrayBase();  // callee at 0xce0970

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

struct PromoteRefArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    PromoteRefArray() {}
    ~PromoteRefArray();  // unwind callee at 0x293ab0
};
static_assert(sizeof(PromoteRefArray) == 0x18, "PromoteRefArray size");

class BSTask
{
public:
    BSTask()
        : refCount(0)
        , unk0C(0)
        , taskData(0)
    {
        // Atomic reference count increment.
        _InterlockedIncrement(&g_queuedTaskCount);
    }

    virtual ~BSTask();  // unwind callee at 0x293f00

    // volatile: intrusive reference count updated by interlocked operations across threads.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
public:
    explicit IOTask(std::uint8_t a_priority)
        : BSTask()
    {
        taskData = (taskData & ~0xFF0000ULL) + (static_cast<std::uint64_t>(a_priority) << 16);
    }
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

class QueuedPromoteReferencesTask : public IOTask
{
public:
    explicit QueuedPromoteReferencesTask(void* a_cell)
        : IOTask(2)
        , refs18()
        , refs30()
        , cell(a_cell)
    {
    }

    ~QueuedPromoteReferencesTask() override;

    PromoteRefArray refs18;  // 18
    PromoteRefArray refs30;  // 30
    void* cell;              // 48
};
static_assert(offsetof(QueuedPromoteReferencesTask, refs18) == 0x18, "refs18 offset");
static_assert(offsetof(QueuedPromoteReferencesTask, refs30) == 0x30, "refs30 offset");
static_assert(offsetof(QueuedPromoteReferencesTask, cell) == 0x48, "cell offset");
static_assert(sizeof(QueuedPromoteReferencesTask) == 0x50, "QueuedPromoteReferencesTask size");

class QueuedPromoteLargeReferencesTask : public QueuedPromoteReferencesTask
{
public:
    QueuedPromoteLargeReferencesTask(void* a_cell, std::uint32_t a_unk50);  // compared: 0x2939f0
    ~QueuedPromoteLargeReferencesTask() override;

    std::uint32_t unk50;  // 50
};
static_assert(offsetof(QueuedPromoteLargeReferencesTask, unk50) == 0x50, "unk50 offset");
static_assert(sizeof(QueuedPromoteLargeReferencesTask) == 0x58, "QueuedPromoteLargeReferencesTask size");
