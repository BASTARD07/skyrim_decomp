// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information; through the header, merged array declarations and sibling resemblance lines).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14b0890 BSScript::Internal::VirtualMachine::UpdateTasklets
// CI hash: 0x14b0890 ?UpdateTasklets@VirtualMachine@Internal@BSScript@@UEAAXM@Z
// Adapted bodies: none.
#include "VirtualMachine_14b0890.h"

// Takes over the waiting tasklets and lets each of them run.
void BSScript::Internal::VirtualMachine::UpdateTasklets(float)
{
    if (!vmTasks.empty()) {
        BSScrapArray<CodeTasklet*> tasks(vmTasks);
        vmTasks.clear();
        for (CodeTasklet* task : tasks) {
            task->VMProcess();
        }
    }
}
