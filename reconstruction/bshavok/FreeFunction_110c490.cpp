// Source exposure: mixed (the pinned image listing and the texts of its timers; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x110c490 MergeCollisionResults110c490
// CI hash: 0x110c490 ?MergeCollisionResults110c490@@YAHPEAUJobOwner110c490@@PEAVJobQueue110c490@@PEAUCollisionJob110c490@@@Z
// Adapted bodies: none
// kFetchAhead, kNoQueue, totals, numBlocks, block, i: GUESS(low)
#include "FreeFunction_110c490.h"

// Adds up what the parts of a collision job found, carries out the changes that they put off and gets the next job.
std::int32_t MergeCollisionResults110c490(JobOwner110c490* a_owner, JobQueue110c490* a_queue, CollisionJob110c490* a_job)
{
    constexpr std::int32_t kFetchAhead = 4;
    constexpr std::int32_t kNoQueue = 2;  // guess: tells the caller that no next job was fetched

    hkTimerBeginList_ad9bf0(g_timerListNarrowPhase, g_timerPostCollide);

    ResultTotals110c490* const totals = a_job->totals;
    a_owner->world->EnterForChange(totals);

    const std::int32_t numBlocks = a_job->results->numBlocks;
    for (std::int32_t i = 0; i < numBlocks; ++i) {
        if (i < numBlocks - kFetchAhead) {
            // Fetch a block that a later round needs.
            _mm_prefetch(reinterpret_cast<const char*>(a_job->results->GetBlock(static_cast<std::int16_t>(i + kFetchAhead))), _MM_HINT_NTA);
        }

        const ResultBlock110c490* const block = a_job->results->GetBlock(static_cast<std::int16_t>(i));
        totals->highest = totals->highest > block->highest ? totals->highest : block->highest;
        totals->total14 += block->count04;
        totals->total18 += block->count08;
        totals->total1C += block->count0C;

        if (block->commands.size != 0) {
            block->commands.LogNumCommands();
            a_owner->world->ReplayCommands(block->commands.GetData(), block->commands.size);
        }
    }

    a_job->results->FreeSpares();
    a_job->results->Destroy();
    a_owner->world->LeaveAfterChange(totals);
    hkTimerCommandAdd(g_timerListEnd);

    if (a_queue) {
        return a_queue->FinishAndGetNext(a_job, a_job, 0);
    }
    return kNoQueue;
}
