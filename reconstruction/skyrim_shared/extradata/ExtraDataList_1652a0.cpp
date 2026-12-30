// Source exposure: mixed (community headers; the pinned image listing; sibling source, through the shared list header; sibling symbol-file names through the included headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1652a0 ExtraDataList::Function1652a0
// Adapted bodies: none.
// kExtraDataMemContext, kLateEndHour, guard, extra, context, node, runOnce, expired, schedule: GUESS(low)
#include "ExtraDataList_1652a0.h"

#include "../../leaves/ScopedCtx_147420.h"

namespace
{
    // guess: the allocation context used for the extra data
    constexpr std::uint32_t kExtraDataMemContext = 0x68;
    // guess: a schedule that ends at this hour or later counts as over
    constexpr float kLateEndHour = 21.0f;
}

// Removes the run-once entries of another day and those whose package schedule ends late.
void ExtraDataList::Function1652a0(std::uint8_t a_day)
{
    BSWriteLockGuard guard(_lock);
    ExtraRunOncePacks* extra = static_cast<ExtraRunOncePacks*>(GetByType(kRunOncePacks));
    if (extra) {
        ScopedCtx_147420 context(kExtraDataMemContext);
        BSSimpleList<RunOncePackage*>* node = extra->packages;
        while (node) {
            RunOncePackage* runOnce = node->m_item;
            if (!runOnce) {
                break;
            }
            bool expired = false;
            if (runOnce->package) {
                const PackageSchedule& schedule = runOnce->package->packSched;
                if (schedule.GetStartHour() + schedule.GetDuration() >= kLateEndHour) {
                    expired = true;
                }
            }
            if (static_cast<std::uint8_t>(runOnce->day) == a_day && !expired) {
                node = node->m_pkNext;
            } else {
                extra->packages->Remove(runOnce, nullptr, nullptr);
                delete runOnce;
                node = extra->packages;
            }
        }
    }
}
