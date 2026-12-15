// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// CellLoaderTask, CellLoaderTask::Cancel: CRASHLOGGER_PDB(59818@2026.10.24)
// TaskLoader, LoadByCoord, LoadByEntry, TaskEntry, TaskRegistry, Contains, TaskReleaser, Release, gTaskRegistry, gTaskReleaser, loader, entry, coordX, coordY, useEntry, unk00, unk08, unk14, unk20, unk32, unk36: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TaskEntry
{
    std::uint8_t unk00[0x14];  // 00
    std::uint32_t unk14;  // 14
};
static_assert(offsetof(TaskEntry, unk14) == 0x14, "unk14 offset");

class TaskLoader
{
public:
    void LoadByCoord(std::uint16_t a_x, std::uint16_t a_y);
    void LoadByEntry(std::uint32_t a_id);
};

class TaskRegistry
{
public:
    bool Contains(TaskEntry* a_entry, bool a_flag);
};

class TaskReleaser
{
public:
    void Release(TaskEntry* a_entry);
};

extern TaskRegistry* gTaskRegistry;
extern TaskReleaser* gTaskReleaser;

class CellLoaderTask
{
public:
    virtual ~CellLoaderTask();  // 00
    virtual void Cancel();  // compared: 0x2a1580

    std::uint8_t unk08[0x10];  // 08
    TaskLoader* loader;  // 18
    std::uint8_t unk20[0x8];  // 20
    TaskEntry* entry;  // 28
    std::uint16_t coordX;  // 30
    std::uint8_t unk32[0x2];  // 32
    std::uint16_t coordY;  // 34
    std::uint8_t unk36[0x6];  // 36
    bool useEntry;  // 3C
};
static_assert(offsetof(CellLoaderTask, loader) == 0x18, "loader offset");
static_assert(offsetof(CellLoaderTask, entry) == 0x28, "entry offset");
static_assert(offsetof(CellLoaderTask, coordX) == 0x30, "coordX offset");
static_assert(offsetof(CellLoaderTask, coordY) == 0x34, "coordY offset");
static_assert(offsetof(CellLoaderTask, useEntry) == 0x3C, "useEntry offset");
