// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1290380 (unmapped/support/Owner1290380_1290380): source copied, the class names and the called function replaced.
// 0x12906d0 Owner12906d0::Function12906d0
// CI hash: 0x12906d0 ?Function12906d0@Owner12906d0@@QEAA_NXZ
// Adapted bodies: none.
#include "Owner12906d0_12906d0.h"

// Asks the service, when there is one; false otherwise.
bool Owner12906d0::Function12906d0()
{
    std::shared_ptr<Service12906d0> locked = Lock(this);
    if (!locked) {
        return false;
    }
    return Ask12906d0(locked.get());
}
