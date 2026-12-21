// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1309440 Function1309440
// CI hash: 0x1309440 ??1Range1309440@@QEAA@XZ
// Adapted bodies: none
#include "FreeFunction_1309440.h"

// Invokes and clears each active callback slot in the range, then resets end to begin.
Range1309440::~Range1309440()
{
    Slot1309440* const last = end;
    Slot1309440* cur = begin;
    if (cur != last) {
        do {
            if (cur) {
                cur->Invoke();
            }
            ++cur;
        } while (cur != last);
        end = begin;
        return;
    }
    end = cur;
}
