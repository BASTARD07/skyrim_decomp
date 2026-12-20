// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0x51dbc0 Owner51dbc0::Owner51dbc0
// CI hash: 0x51dbc0 ??0Owner51dbc0@@QEAA@XZ
#include "Owner51dbc0_51dbc0.h"

// Starts empty: the count is zero, the head is null, and the tail points to the head.
Owner51dbc0::Owner51dbc0()
{
    void** slot = &head;
    count = 0;
    *slot = nullptr;
    tail = slot;
}
