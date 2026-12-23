// Source exposure: mixed (the pinned image listing; names from the included merged header, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1465ce0 Function1465ce0
// Adapted bodies: Function130a840, reconstruction/unmapped/support/FreeFunction_130a840.cpp, same change, CC0-1.0.
#include "FreeFunction_1465ce0.h"

// Clears the peer's pointer back to this node while both mutexes are held, then gives up this node's mutex reference.
void Function1465ce0(Node1465ce0* a_self)
{
    if (a_self->mutex != nullptr) {
        {
            ScopedMutex130a840 nodeGuard(a_self->mutex);
            Peer1465ce0* const peer = a_self->peer;
            if (peer != nullptr) {
                ScopedMutex130a840 peerGuard(peer->mutex);
                peer->node = nullptr;
            }
        }
        ReleaseRefMutex130a840(a_self->mutex);
        a_self->mutex = nullptr;
    }
}
