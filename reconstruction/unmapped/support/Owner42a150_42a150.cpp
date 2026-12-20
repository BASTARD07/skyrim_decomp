// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0x42a150 Owner42a150::Owner42a150
// CI hash: 0x42a150 ??0Owner42a150@@QEAA@XZ
#include "Owner42a150_42a150.h"

// Starts empty: the count is zero, the head has no next link, and the head is also the tail.
Owner42a150::Owner42a150() :
    count(0),
    tail(&head)
{
}
