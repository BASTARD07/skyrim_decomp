// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0xecdd80 Ownerecdd80::Ownerecdd80
// CI hash: 0xecdd80 ??0Ownerecdd80@@QEAA@XZ
#include "Ownerecdd80_ecdd80.h"

// Starts empty: the count is zero, the head is null, and the tail points to the head.
Ownerecdd80::Ownerecdd80()
{
    void** slot = &head;
    count = 0;
    *slot = nullptr;
    tail = slot;
}
