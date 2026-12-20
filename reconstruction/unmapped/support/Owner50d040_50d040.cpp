// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0x50d040 Owner50d040::Owner50d040
// CI hash: 0x50d040 ??0Owner50d040@@QEAA@XZ
#include "Owner50d040_50d040.h"

// Starts empty: the count is zero, the head is null, and the tail points to the head.
Owner50d040::Owner50d040()
{
    void** slot = &head;
    count = 0;
    *slot = nullptr;
    tail = slot;
}
