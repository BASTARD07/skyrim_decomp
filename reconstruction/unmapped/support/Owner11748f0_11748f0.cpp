// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0x11748f0 Owner11748f0::Owner11748f0
// CI hash: 0x11748f0 ??0Owner11748f0@@QEAA@XZ
#include "Owner11748f0_11748f0.h"

// Starts empty: the count is zero, the head is null, and the tail points to the head.
Owner11748f0::Owner11748f0()
{
    void** slot = &head;
    count = 0;
    *slot = nullptr;
    tail = slot;
}
