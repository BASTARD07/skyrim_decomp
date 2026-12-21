// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x147a550 Function147a550
// Adapted bodies: none
#include "FreeFunction_147a550.h"
#include <intrin.h>

// guess: Close the socket if valid, reset the handle to invalid, and atomically set closedFlag.
void Function147a550(SocketHolder147a550* holder)
{
    if (holder->socketHandle != ~std::uint64_t{ 0 })
    {
        closesocket(holder->socketHandle);
        holder->socketHandle = ~std::uint64_t{ 0 };
        // Atomically mark the socket holder as closed.
        _InterlockedExchange8(&holder->closedFlag, 1);
    }
}
