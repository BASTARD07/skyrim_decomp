// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingRequestClosestGoal: GUESS(low)
// PathingRequestClosestGoal::Func3_14048D720: CRASHLOGGER_PDB(59818@2026.10.24)
// Func3Target, Func3Target::Func3Call, GoalEntry, PathingRequestClosestGoal::goals, PathingRequestClosestGoal::count, PathingRequestClosestGoal::field118, ForwardCall, ProcessGoal, unk00, unk108, unk114, unk11C: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct GoalEntry
{
    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(GoalEntry) == 0x30, "GoalEntry size");

class Func3Target
{
public:
    virtual ~Func3Target();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Func3Call(std::uint32_t a_value);  // slot 4
};

class PathingRequestClosestGoal
{
public:
    void Func3_14048D720(Func3Target* a_target);  // compared: 0x4f2a10

    std::uint8_t unk00[0x100];  // 00
    GoalEntry* goals;  // 100
    std::uint8_t unk108[8];  // 108
    std::uint32_t count;  // 110
    std::uint32_t unk114;  // 114
    std::uint32_t field118;  // 118
    std::uint32_t unk11C;  // 11C
};
static_assert(offsetof(PathingRequestClosestGoal, goals) == 0x100, "goals offset");
static_assert(offsetof(PathingRequestClosestGoal, count) == 0x110, "count offset");
static_assert(offsetof(PathingRequestClosestGoal, field118) == 0x118, "field118 offset");

void ForwardCall(PathingRequestClosestGoal* a_this);
void ProcessGoal(GoalEntry* a_entry, Func3Target* a_target);
