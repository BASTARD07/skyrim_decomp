// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1290380 Owner1290380::Function1290380
// CI hash: 0x1290380 ?Function1290380@Owner1290380@@QEAA_NXZ
// Adapted bodies: none.
#include "Owner1290380_1290380.h"

// Asks the service, when there is one; false otherwise.
bool Owner1290380::Function1290380()
{
    std::shared_ptr<Service1290380> locked = Lock(this);
    if (!locked) {
        return false;
    }
    return Ask1290380(locked.get());
}
