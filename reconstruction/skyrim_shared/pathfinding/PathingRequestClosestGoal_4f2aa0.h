// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; solved units for the layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included header names its own
// PathingRequestClosestGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest: EXE_RTTI; the CrashLogger names list calls 0x4e3390 thunk_BSPathingRequest::Func4_1410B9CA0, so its layout follows BSPathingRequest
// start, goal, restrictions, searchParameters, actorAttributes, movementActorAvoidanceParameters, defaultParameters: CRASHLOGGER_PDB(59818@2026.10.24); members of BSPathingRequest
// PathingRequestClosestGoal::Function4f2aa0, PathingRequestClosestGoal::ReadGoals, PathingRequestClosestGoal::closestGoalIndex, PathingRequestClosestGoal::goals, PathingRequest::Function4e3390, PathingRequest::refCount, PathingRequest::unk0C, a_stream, count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLOSGridMap_12002f0.h"

// The base request, partial view: the parts have the sizes they have in the BSPathingRequest layout and are not opened here.
class PathingRequest
{
public:
    virtual ~PathingRequest();  // 00; the other virtual functions are left out of this view

    void Function4e3390(BSPathingStreamRead* a_stream);  // callee at 0x4e3390; guess: reads the base part

    long          refCount;                                 // 08
    std::uint32_t unk0C;                                    // 0C
    std::uint8_t  start[0x38];                              // 10; a BSPathingStart
    std::uint8_t  goal[0x50];                               // 48; a BSPathingGoal
    std::uint8_t  restrictions[0x18];                       // 98; a BSPathingRestrictions
    std::uint8_t  searchParameters[0x10];                   // B0
    std::uint8_t  actorAttributes[0x18];                    // C0; a BSPathingActorAttributes
    std::uint8_t  movementActorAvoidanceParameters[0x20];   // D8; a MovementActorAvoidanceParameters
    void*         defaultParameters;                        // F8; a smart pointer to the movement parameters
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
