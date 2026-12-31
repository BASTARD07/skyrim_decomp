// Source exposure: mixed (the pinned image listing and shared headers with CommonLibSSE-NG, CrashLogger, sibling and symbol declarations).
// Code origin: based on the merged Objb59f30 dispatch and checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb59b00 Objb59b00::Functionb59b00
// Adapted bodies: Objb59b00::Functionb59b00 follows the dispatch pattern of Objb59f30::Functionb59f30 (MIT).
// CI hash: 0xb59b00 ?Functionb59b00@Objb59b00@@QEAAXPEAUEntryb59b00@@HPEAVObjbf96b0@@PEAUPoolb59f30@@PEAVhkSemaphore@@H@Z
#include "Objb59b00.h"
#include <cstring>

// Submit slices of the input array and wait for the worker pool to finish.
void Objb59b00::Functionb59b00(Entryb59b00* entries, int count, Objbf96b0* queue, Poolb59f30* pool,
                              hkSemaphore* done, int batch)
{
    int* pending = static_cast<int*>(GetMemoryRouter().heap->BlockAlloc(16));
    Jobb59b00 job;
    job.subtype = 1;
    job.kind = 3;
    job.size = sizeof(job);
    job.index = -1;
    job.callback = nullptr;
    job.mode = 1;
    job.context = context;
    job.pending = pending;
    job.batch = 64;
    job.done = done;
    job.fallback = fallback;
    job.entries = entries;
    job.count = count;
    // NOTE: original still waits and counts one pending job for zero input,
    // even though no job is submitted in that case.
    *pending = count == 0 ? 1 : (count - 1) / job.batch + 1;
    job.unk60 = nullptr;
    job.first = nullptr;
    job.second = nullptr;
    job.extra = nullptr;
    job.flags = 0;
    if (filter && filter->Enabled()) {
        job.fallback = nullptr;
        job.first = filter->first;
        job.second = filter->second;
    }

    // Assumes positive count and batch, and storage through the next batch
    // boundary. The last slice advances a full stride even when shorter.
    // Pending groups use 64 regardless of dispatch stride. Whether the
    // workers account for a different stride is unknown here.
    while (job.count > 0) {
        Jobb59b00 next;
        std::memcpy(&next, &job, sizeof(next));
        next.count = job.count < batch ? job.count : batch;
        job.count -= batch;
        job.entries += batch;
        Submitb59f30(queue, next, 1);
    }
    pool->Start(queue, 21);
    pool->Finish();
    done->acquire();
    GetMemoryRouter().heap->BlockFree(pending, 16);
}
