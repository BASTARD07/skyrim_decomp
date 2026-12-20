// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0xfca370 Ownerfca370::Ownerfca370
// CI hash: 0xfca370 ??0Ownerfca370@@QEAA@XZ
#include "Ownerfca370_fca370.h"

// Starts empty: the count is zero, the head is null, and the tail points to the head.
Ownerfca370::Ownerfca370()
{
    void** slot = &head;
    count = 0;
    *slot = nullptr;
    tail = slot;
}
