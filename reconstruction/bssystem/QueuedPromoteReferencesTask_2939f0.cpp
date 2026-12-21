// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2939f0 QueuedPromoteLargeReferencesTask::QueuedPromoteLargeReferencesTask
// Adapted bodies: none
#include "QueuedPromoteReferencesTask_2939f0.h"

// Constructs a large-reference promotion I/O task for a cell with priority 2 and an extra 32-bit parameter.
QueuedPromoteLargeReferencesTask::QueuedPromoteLargeReferencesTask(void* a_cell, std::uint32_t a_unk50)
    : QueuedPromoteReferencesTask(a_cell)
    , unk50(a_unk50)
{
}
