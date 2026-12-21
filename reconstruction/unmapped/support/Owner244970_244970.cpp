// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// 0x244970 Owner244970::Owner244970
// CI hash: 0x244970 ??0Owner244970@@QEAA@XZ
#include "Owner244970_244970.h"

// Starts empty: the count is zero, the head has no next link, and the head is also the tail.
Owner244970::Owner244970() :
    count(0),
    tail(&head)
{
}
