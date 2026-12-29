// Source exposure: mixed (the pinned image listing; community declarations through bshavok/hkVector4.h).
// Code origin: original reconstruction from the pinned image listing; the copy loop follows the merged unmapped/support/FreeFunction_c33b60.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1124990 ChooseCastJob
// CI hash: 0x1124990 ?ChooseCastJob@@YAHPEAX000@Z
// entry, job, answer: GUESS(low)
// Adapted bodies: CopyQuads, from Functionc33b60 of unmapped/support/FreeFunction_c33b60.cpp (MIT)
#include "FreeFunction_1124990.h"

#include <cstring>

// Copies a queued cast job for the caller to work on. If the job has more commands than fit in one piece, the caller gets
// the first piece and the queued job keeps the remaining commands; the bundles then stay with the caller's copy only.
// The answer tells whether the job was split.
std::int32_t ChooseCastJob(void*, void*, void* a_entry, void* a_job)
{
    std::int32_t answer = kNotSplit;
    CopyQuads(a_job, a_entry, sizeof(CastJob1124990) / 16);
    CastJob1124990* const entry = static_cast<CastJob1124990*>(a_entry);
    CastJob1124990* const job = static_cast<CastJob1124990*>(a_job);
    switch (entry->kind) {
    case kShapeRays:
        if (entry->commandCount > entry->chunkSize) {
            job->commandCount = entry->chunkSize;
            entry->commandCount -= entry->chunkSize;
            entry->shapeRays += entry->chunkSize;
            answer = kSplit;
        }
        break;
    case kWorldRays:
        if (entry->commandCount > entry->chunkSize) {
            job->commandCount = entry->chunkSize;
            entry->commandCount -= entry->chunkSize;
            entry->worldRays += entry->chunkSize;
            std::memset(&entry->bundleCount, 0, sizeof(entry->bundleCount));
            answer = kSplit;
        }
        break;
    }
    return answer;
}
