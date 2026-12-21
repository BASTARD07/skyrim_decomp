// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x1446a90 Function1446a90
// Adapted bodies: none
#include "FreeFunction_1446a90.h"
#include <intrin.h>

// guess: Atomically mark closing and close the WinHTTP handle, recording the first non-zero error on failure before clearing inProgress.
void Function1446a90(HandleState1446a90* self)
{
    // Atomic flag swap to ensure closing runs once.
    if (self->handle != nullptr && _InterlockedExchange8(&self->closing, 1) == 0)
    {
        if (WinHttpCloseHandle(self->handle) == 0)
        {
            const std::uint32_t err = GetLastError();
            if (self->lastError == 0 && err != 0)
            {
                self->lastError = err;
                Function1446a90(self);
            }
            // Atomic flag clear after handling close failure.
            _InterlockedExchange8(&self->inProgress, 0);
        }
    }
}
