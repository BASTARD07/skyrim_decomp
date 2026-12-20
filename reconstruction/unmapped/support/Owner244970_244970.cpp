// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// 0x244970 Owner244970::Owner244970
// CI hash: 0x244970 ??0Owner244970@@QEAA@XZ
#include "Owner244970_244970.h"

// Starts empty: the count is zero, the head is null, and the tail points to the head.
Owner244970::Owner244970()
{
    void** slot = &head;
    count = 0;
    *slot = nullptr;
    tail = slot;
}
