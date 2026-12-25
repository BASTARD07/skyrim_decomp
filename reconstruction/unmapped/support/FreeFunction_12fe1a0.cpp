// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fe1a0 Function12fe1a0
// Adapted bodies: none
#include "FreeFunction_12fe1a0.h"

// Waits for both worker threads, destroys the shared data and tells the listener that the service has stopped.
void Function12fe1a0(Service12fe1a0* a_service)
{
    Workers12fe1a0* workers = a_service->workers.Get();
    Function1385cf0(&workers->first);
    Function1385cf0(&workers->second);
    a_service->workers = bnet::UniquePtr<Workers12fe1a0>();
    // The flag is set with an atomic exchange, so it is probably read by other threads.
    _InterlockedExchange8(&a_service->stopped, 1);
    if (a_service->listener) {
        a_service->listener->OnStopped();
    }
}
