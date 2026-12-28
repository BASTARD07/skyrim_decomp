// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names, community declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f44d0 PathingTaskData::RunSearch
// CI hash: 0x11f44d0 ?RunSearch@PathingTaskData@@QEAAXXZ
// Adapted bodies: none in this file; the headers name their own
// memContext, found: GUESS(low)
#include "PathingTaskData_11f44d0.h"

#include "bscore/AutoMemContext.h"

// Searches the path and hands out the result, or puts the task off while searches are held up.
void PathingTaskData::RunSearch()
{
    AutoMemContext memContext(kMemContext4E);
    // The first and the last call only make sure that the manager is there.
    BSPathManager::QInstance();
    if (BSPathManager::QInstance()->scheduler->TryBeginTask()) {
        solution.Set(new BSPathingSolution());
        const bool found = g_pathing31ec8d8->Function11b90f0(request, solution);
        // With ray casts outstanding the result is handed out later.
        if (!physicsQueued && !physicsDone) {
            if (found) {
                if (runAgain) {
                    runAgain = false;
                }
                results->Push(PathingResult11f44d0(kPathingTaskSucceeded, solution));
                BSPathManager::QInstance()->scheduler->QueueFinished(FinishedPathingTask11f44d0(kPathingTaskSucceeded, PathingTaskPtr11f44d0(this)));
            } else {
                results->Push(PathingResult11f44d0(kPathingTaskFailed, solution));
                BSPathManager::QInstance()->scheduler->QueueFinished(FinishedPathingTask11f44d0(kPathingTaskFailed, PathingTaskPtr11f44d0(this)));
            }
        }
        BSPathManager::QInstance()->scheduler->EndTask();
    } else if (BSPathManager::QInstance()->scheduler->failWhenStopped) {
        results->Push(PathingResult11f44d0(kPathingTaskFailed, solution));
        BSPathManager::QInstance()->scheduler->QueueFinished(FinishedPathingTask11f44d0(kPathingTaskFailed, PathingTaskPtr11f44d0(this)));
    } else {
        runAgain = true;
    }
    BSPathManager::QInstance();
}
