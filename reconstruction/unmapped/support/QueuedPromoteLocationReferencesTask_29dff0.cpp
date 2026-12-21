// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x29dff0 QueuedPromoteLocationReferencesTask::Func2
// Adapted bodies: none.
#include "QueuedPromoteLocationReferencesTask_29dff0.h"

// Runs location reference promotion under thread memory context 0x67 then delegates to the base task.
void QueuedPromoteLocationReferencesTask::Func2()
{
    MemoryScope29dff0 scope(0x67);
    target50->Process(&field18);
    QueuedPromoteReferencesTaskBase::Func2();
}
