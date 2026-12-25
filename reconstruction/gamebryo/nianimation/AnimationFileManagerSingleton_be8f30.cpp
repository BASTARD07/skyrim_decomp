// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources and symbol files through merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the array and heap bodies it uses follow a merged unit as named in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe8f30 AnimationFileManagerSingleton::Functionbe8f30
// Adapted bodies: none in this file; the header names those of its inline helpers
#include "AnimationFileManagerSingleton_be8f30.h"

static constexpr std::uint32_t kMemoryContext = 0x3A;

// guess: asks for an animation file; one that is not there yet is queued, or moves up in the queue when it already waits.
std::int32_t AnimationFileManagerSingleton::Functionbe8f30(const AnimationFileInfo& a_fileInfo)
{
    AutoMemContext     context(kMemoryContext);
    const std::int32_t state = Functionbe93f0(a_fileInfo, 1);
    if (state == 0) {
        BSTPriorityQueue<QueuedAnimation>& queue = queuedAnimations;
        const std::uint32_t index = Find(queue.array, a_fileInfo);
        bool                               waiting = false;
        if (index < queue.array.QSize()) {
            QueuedAnimation& queued = queue.array[index];
            ++queued.uses;
            waiting = queue.AdjustPriorityHelper(index);
        }
        if (!waiting) {
            queue.Push(QueuedAnimation(1, a_fileInfo));
        }
    }
    return state;
}
