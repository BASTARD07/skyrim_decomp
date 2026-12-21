// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb3a110 (unmapped/support/Ownerb3a110_b3a110): source copied, the class name and the called function replaced.
// 0x10a0670 Owner10a0670::Function10a0670
// CI hash: 0x10a0670 ?Function10a0670@Owner10a0670@@QEAAXXZ
// Adapted bodies: none.
#include "Owner10a0670_10a0670.h"

#include "Order107f530.h"

// Hands the elements to the other function, from the first to the last, when there are at least two.
void Owner10a0670::Function10a0670()
{
    if (count > 1) {
        Function107f530(data, 0, count - 1, Order107f530());
    }
}
