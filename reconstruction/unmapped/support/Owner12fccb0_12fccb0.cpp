// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_12fe1a0 (0x12fe1a0, CC0-1.0); the owner that holds the state is new.
// SPDX-License-Identifier: CC0-1.0
// 0x12fccb0 Owner12fccb0::Function12fccb0
// Adapted bodies: Function12fe1a0 (unmapped/support/FreeFunction_12fe1a0.cpp, CC0-1.0).
#include "Owner12fccb0_12fccb0.h"

// Waits for both worker threads, destroys the data they share, then sets the stopped flag and tells the listener when there is one.
void Owner12fccb0::Function12fccb0()
{
    Service12fe1a0* service = unk08;
    Workers12fe1a0* workers = service->workers.Get();
    Function1385cf0(&workers->first);
    Function1385cf0(&workers->second);
    service->workers = bnet::UniquePtr<Workers12fe1a0>();
    // Other threads probably read the flag, so it is set with an atomic exchange.
    _InterlockedExchange8(&service->stopped, 1);
    if (service->listener) {
        service->listener->OnStopped();
    }
}
