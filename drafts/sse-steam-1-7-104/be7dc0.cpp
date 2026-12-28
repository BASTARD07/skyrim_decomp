// Near miss: 90.39% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations, sibling names and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe7dc0 AnimationFileManagerSingleton::Functionbe7dc0
// Adapted bodies: none known
#include "include/be7dc0/AnimationFileManagerSingleton_be7dc0.h"

// guess: under the first lock, writes a_group to a_stream when it is the current group or waits in the queue; otherwise,
// or when that write fails, writes a zero instead.
bool AnimationFileManagerSingleton::Functionbe7dc0(AnimationFileGroup_be7dc0* a_group, IAnimationStreamWrite& a_stream)
{
    bool written = false;
    if (a_group) {
        const LockGuard_be7dc0 guard(lockA);
        QueuedLoad_be7dc0 queued;
        if (current == a_group) {
            written = a_group->Write(a_stream);
        } else {
            const std::uint32_t index = loads.Find(a_group);
            if (index != LoadQueue_be7dc0::kNotFound) {
                queued = loads.loads[index];
                written = queued.load.get()->Write(a_stream);
            }
        }
    }
    if (!written) {
        const std::uint32_t none = 0;
        a_stream.Unk_0A(none);
    }
    return written;
}
