// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; solved units for the layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingRequestClosestGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest: EXE_RTTI
// PathingRequestClosestGoal::Function4f2aa0, PathingRequestClosestGoal::closestGoalIndex, PathingRequestClosestGoal::goals, PathingRequest::Function4e3390, PathingRequest::unk00, a_stream: GUESS(low)
// Stream4f2aa0, Stream4f2aa0::Unk_01, Stream4f2aa0::Unk_02, Stream4f2aa0::Unk_03, Stream4f2aa0::Read, a_value: GUESS(low) STANDIN; only the slot at 0x20 is seen
// PathingGoal4f2aa0, PathingGoal4f2aa0::unk00, PathingGoal4f2aa0::Function11b81e0, GoalArray4f2aa0, GoalArray4f2aa0::Resize, GoalArray4f2aa0::operator[], GoalArray4f2aa0::data, GoalArray4f2aa0::capacity, GoalArray4f2aa0::unk0C, GoalArray4f2aa0::size, GoalArray4f2aa0::unk14, a_size, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Where a stored request is read from.
class Stream4f2aa0
{
public:
    virtual ~Stream4f2aa0();                      // 00
    virtual void Unk_01();                        // 01
    virtual void Unk_02();                        // 02
    virtual void Unk_03();                        // 03
    virtual void Read(std::uint32_t& a_value);    // 04; guess: fills in the value
};

// One goal of the request; its fields are not known here.
struct PathingGoal4f2aa0
{
    void Function11b81e0(Stream4f2aa0& a_stream);  // callee at 0x11b81e0; guess: reads the goal

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(PathingGoal4f2aa0) == 0x30, "PathingGoal4f2aa0 size");

// An engine array of goals; partial view without its destructor.
struct GoalArray4f2aa0
{
    bool Resize(std::uint32_t a_size);  // callee at 0x4f3df0

    // Gives one goal.
    PathingGoal4f2aa0& operator[](std::uint32_t a_index) { return data[a_index]; }

    PathingGoal4f2aa0* data;  // 00
    std::uint32_t capacity;   // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t size;       // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(GoalArray4f2aa0) == 0x18, "GoalArray4f2aa0 size");

// The base request; its virtual functions are left out of this view.
class PathingRequest
{
public:
    void Function4e3390(Stream4f2aa0& a_stream);  // callee at 0x4e3390; guess: reads the base part

    std::uint8_t unk00[0x100];  // 00
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class PathingRequestClosestGoal : public PathingRequest
{
public:
    void Function4f2aa0(Stream4f2aa0& a_stream);  // compared: 0x4f2aa0

    GoalArray4f2aa0 goals;           // 100
    std::uint32_t closestGoalIndex;  // 118
};
static_assert(offsetof(PathingRequestClosestGoal, goals) == 0x100, "PathingRequestClosestGoal::goals offset");
static_assert(offsetof(PathingRequestClosestGoal, closestGoalIndex) == 0x118, "PathingRequestClosestGoal::closestGoalIndex offset");
