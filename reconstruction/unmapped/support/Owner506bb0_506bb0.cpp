// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0x506bb0 Owner506bb0::Owner506bb0
// CI hash: 0x506bb0 ??0Owner506bb0@@QEAA@XZ
#include "Owner506bb0_506bb0.h"

// Starts empty: the count is zero, the head is null, and the tail points to the head.
Owner506bb0::Owner506bb0()
{
    void** slot = &head;
    count = 0;
    *slot = nullptr;
    tail = slot;
}
