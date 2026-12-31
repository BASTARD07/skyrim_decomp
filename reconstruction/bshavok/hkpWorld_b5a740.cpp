// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the merged unmapped/support/Objb59f30.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb5a740 hkpWorld_b5a740::GetClosestPointsMultithreaded
// CI hash: 0xb5a740 ?GetClosestPointsMultithreaded@hkpWorld_b5a740@@QEAAXPEAUClosestPointsCommand_b5a740@@HPEAVObjbf96b0@@PEAUPoolb59f30@@PEAVhkSemaphore@@H@Z
// Adapted bodies: GetClosestPointsMultithreaded follows Objb59f30::Functionb59f30 in unmapped/support/Objb59f30.cpp (this project).
#include "hkpWorld_b5a740.h"

#include <cstring>

// Splits the questions into jobs, lets the threads of the pool work on them and waits for the last answer.
void hkpWorld_b5a740::GetClosestPointsMultithreaded(ClosestPointsCommand_b5a740* a_commands, std::int32_t a_numCommands, Objbf96b0* a_queue,
    Poolb59f30* a_pool, hkSemaphore* a_done, std::int32_t a_commandsPerJob)
{
    std::int32_t* pending = static_cast<std::int32_t*>(GetMemoryRouter().heap->BlockAlloc(16));
    const hkpCollisionInput_b5a740* input = collisionInput;
    void* worldBroadPhase = broadPhase;
    const float tolerance = input->tolerance;
    ClosestPointsJob_b5a740 job;
    job.subtype = 2;
    job.kind = 2;
    job.mode = 2;
    job.size = sizeof(job);
    job.index = -1;
    job.results = nullptr;
    for (std::int32_t i = 0; i < a_numCommands; ++i) {
        a_commands[i].numResults = 0;
    }
    job.collisionInput = input;
    job.tolerance = tolerance;
    job.pending = pending;
    job.batch = 64;
    job.broadPhase = worldBroadPhase;
    job.done = a_done;
    job.commands = a_commands;
    job.count = a_numCommands;
    // NOTE: original counts one pending job for an empty list, and then waits although nothing was given out.
    *pending = (a_numCommands - 1) / job.batch + 1;
    job.first = nullptr;
    job.second = nullptr;
    job.SetRunsOnSpuOrPpu();
    if (treeManager && treeManager->Enabled()) {
        job.first = treeManager->first;
        job.second = treeManager->second;
        job.broadPhase = nullptr;
    }

    while (job.count > 0) {
        ClosestPointsJob_b5a740 next;
        std::memcpy(&next, &job, sizeof(next));
        next.count = job.count < a_commandsPerJob ? job.count : a_commandsPerJob;
        job.count -= a_commandsPerJob;
        // NOTE: original goes on by a whole job even when fewer questions were left.
        job.commands += a_commandsPerJob;
        SubmitClosestPointsJob(a_queue, next, 1);
    }
    a_pool->Start(a_queue, 21);
    Runb59f30(a_queue);
    a_pool->Finish();
    a_done->acquire();
    GetMemoryRouter().heap->BlockFree(pending, 16);
}
