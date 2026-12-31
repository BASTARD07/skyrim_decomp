// Source exposure: mixed (the pinned image listing; through unmapped/support/Objb59f30.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the shape of the job follows the merged unmapped/support/Objb59f30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld_b5a740: STANDIN GUESS(low); the world as this function reads it, as the merged Objb59f30 is for the ray casts
// hkpCollisionInput_b5a740, ClosestPointsCommand_b5a740, ClosestPointsJob_b5a740, GetClosestPointsMultithreaded: GUESS(low)
// tolerance, broadPhase, treeManager, collisionInput, numResults, subtype, kind, mode, size, index, done, pending, results, commands, count, batch, first, second, unk00, unk08, unk98: GUESS(low)
// Functionc05550, a_commands, a_numCommands, a_pool, a_done, a_commandsPerJob: GUESS(low)
// SubmitClosestPointsJob, a_queue, a_job, a_priority: GUESS(low); the function that Objb59f30.h declares as Submitb59f30 for its own kind of job; the merged unmapped/support/Objbf96b0.cpp has the body
// Poolb59f30, Filterb59f30, Runb59f30, Objbf96b0, hkSemaphore, GetMemoryRouter: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Objb59f30.h"

// What the narrow phase is given, up to its tolerance.
struct hkpCollisionInput_b5a740
{
    std::uint8_t unk00[0x10];  // 00
    float        tolerance;    // 10
};

// One question for the points between a body and its neighbours, and its answer.
struct ClosestPointsCommand_b5a740
{
    std::uint8_t unk00[0x14];  // 00
    std::int32_t numResults;   // 14
};
static_assert(sizeof(ClosestPointsCommand_b5a740) == 0x18, "ClosestPointsCommand_b5a740 size");

// Questions that one thread answers.
struct alignas(16) ClosestPointsJob_b5a740
{
    void Functionc05550();  // callee at 0xc05550, which does nothing in this build

    std::uint8_t                    subtype;         // 00
    std::uint8_t                    kind;            // 01
    std::uint8_t                    mode;            // 02
    std::uint16_t                   size;            // 04
    std::int16_t                    index;           // 06
    std::uint8_t                    unk08[8];        // 08
    hkSemaphore*                    done;            // 10
    std::int32_t*                   pending;         // 18
    const hkpCollisionInput_b5a740* collisionInput;  // 20
    void*                           results;         // 28
    void*                           broadPhase;      // 30
    void*                           first;           // 38
    void*                           second;          // 40
    float                           tolerance;       // 48
    std::int32_t                    batch;           // 4C
    ClosestPointsCommand_b5a740*    commands;        // 50
    std::int32_t                    count;           // 58
};
static_assert(sizeof(ClosestPointsJob_b5a740) == 0x60, "ClosestPointsJob_b5a740 size");

void SubmitClosestPointsJob(Objbf96b0* a_queue, const ClosestPointsJob_b5a740& a_job, std::int32_t a_priority);  // callee at 0xbf96b0

// The physics world.
class hkpWorld_b5a740
{
public:
    // compared: 0xb5a740
    void GetClosestPointsMultithreaded(ClosestPointsCommand_b5a740* a_commands, std::int32_t a_numCommands, Objbf96b0* a_queue,
        Poolb59f30* a_pool, hkSemaphore* a_done, std::int32_t a_commandsPerJob);

    std::uint8_t                    unk00[0x88];     // 00
    void*                           broadPhase;      // 88
    Filterb59f30*                   treeManager;     // 90
    std::uint8_t                    unk98[0x30];     // 98
    const hkpCollisionInput_b5a740* collisionInput;  // C8
};
static_assert(offsetof(hkpWorld_b5a740, collisionInput) == 0xC8, "hkpWorld_b5a740::collisionInput offset");
