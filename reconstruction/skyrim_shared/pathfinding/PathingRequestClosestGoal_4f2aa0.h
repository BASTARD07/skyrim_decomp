// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; solved units for the layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included header names its own
// PathingRequestClosestGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest: EXE_RTTI
// PathingRequestClosestGoal::Function4f2aa0, PathingRequestClosestGoal::ReadGoals, PathingRequestClosestGoal::closestGoalIndex, PathingRequestClosestGoal::goals, PathingRequest::Function4e3390, PathingRequest::unk00, a_stream, count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLOSGridMap.h"

// The base request; its virtual functions are left out of this view.
class PathingRequest
{
public:
    void Function4e3390(BSPathingStreamRead* a_stream);  // callee at 0x4e3390; guess: reads the base part

    std::uint8_t unk00[0x100];  // 00
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class PathingRequestClosestGoal : public PathingRequest
{
public:
    void Function4f2aa0(BSPathingStreamRead* a_stream);  // compared: 0x4f2aa0

    // Replaces the goals by the ones in a stream, which holds their count first.
    void ReadGoals(BSPathingStreamRead* a_stream)
    {
        std::uint32_t count;
        a_stream->ReadUInt32(count);
        goals.Resize(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            goals[i].Read(a_stream);
        }
    }

    BSTArray<BSPathingLocation> goals;             // 100
    std::uint32_t               closestGoalIndex;  // 118
};
static_assert(offsetof(PathingRequestClosestGoal, goals) == 0x100, "PathingRequestClosestGoal::goals offset");
static_assert(offsetof(PathingRequestClosestGoal, closestGoalIndex) == 0x118, "PathingRequestClosestGoal::closestGoalIndex offset");
