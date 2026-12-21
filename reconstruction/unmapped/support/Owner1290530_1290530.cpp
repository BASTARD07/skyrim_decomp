// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1290380 (unmapped/support/Owner1290380_1290380): source copied, the class names and the called function replaced.
// 0x1290530 Owner1290530::Function1290530
// CI hash: 0x1290530 ?Function1290530@Owner1290530@@QEAA_NXZ
// Adapted bodies: none.
#include "Owner1290530_1290530.h"

// Asks the service, when there is one; false otherwise.
bool Owner1290530::Function1290530()
{
    std::shared_ptr<Service1290530> locked = Lock(this);
    if (!locked) {
        return false;
    }
    return Ask1290530(locked.get());
}
