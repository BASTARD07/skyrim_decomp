// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0x42a170 Owner42a170::Owner42a170
// CI hash: 0x42a170 ??0Owner42a170@@QEAA@XZ
#include "Owner42a170_42a170.h"

// Starts empty: the count is zero, the head is null, and the tail points to the head.
Owner42a170::Owner42a170()
{
    void** slot = &head;
    count = 0;
    *slot = nullptr;
    tail = slot;
}
