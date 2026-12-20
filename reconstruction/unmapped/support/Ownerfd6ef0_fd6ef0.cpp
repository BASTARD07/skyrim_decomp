// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0xfd6ef0 Ownerfd6ef0::Ownerfd6ef0
// CI hash: 0xfd6ef0 ??0Ownerfd6ef0@@QEAA@XZ
#include "Ownerfd6ef0_fd6ef0.h"

// Starts empty: the count is zero, the head is null, and the tail points to the head.
Ownerfd6ef0::Ownerfd6ef0()
{
    void** slot = &head;
    count = 0;
    *slot = nullptr;
    tail = slot;
}
