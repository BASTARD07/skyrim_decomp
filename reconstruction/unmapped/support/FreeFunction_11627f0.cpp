// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11627f0 Function11627f0
// Adapted bodies: none.
#include "FreeFunction_11627f0.h"

// Wait outside the lock until both work counters clear on a multiworker queue.
void Function11627f0(Queue_11627f0* queue)
{
    if (queue->workers <= 1)
        return;

    for (;;) {
        g_enter_11627f0(queue->lock);
        bool busy = queue->active || queue->queued;
        g_leave_11627f0(queue->lock);
        if (!busy)
            break;
        Wait_11627f0(queue->event);
    }
}
