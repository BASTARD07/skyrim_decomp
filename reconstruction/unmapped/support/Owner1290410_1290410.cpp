// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1290380 (unmapped/support/Owner1290380_1290380): source copied, the class names and the called function replaced.
// 0x1290410 Owner1290410::Function1290410
// CI hash: 0x1290410 ?Function1290410@Owner1290410@@QEAA_NXZ
// Adapted bodies: none.
#include "Owner1290410_1290410.h"

// Asks the service, when there is one; false otherwise.
bool Owner1290410::Function1290410()
{
    std::shared_ptr<Service1290410> locked = Lock(this);
    if (!locked) {
        return false;
    }
    return Ask1290410(locked.get());
}
