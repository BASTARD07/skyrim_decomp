// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1482d20 OnlineTask_1482d20::Function1482d20
// Adapted bodies: none
#include "OnlineTask_1482d20.h"

// Finishes the task with an error and gives up its operation.
void OnlineTask_1482d20::Function1482d20()
{
    Finish(kCancelled);
    operation.Slot00();
}
