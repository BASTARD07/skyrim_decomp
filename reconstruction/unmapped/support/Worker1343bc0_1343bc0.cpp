// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1343bc0 Worker1343bc0::OnWriteComplete
// CI hash: 0x1343bc0 ?OnWriteComplete@Worker1343bc0@@QEAAXI@Z
// Adapted bodies: none
#include "Worker1343bc0_1343bc0.h"
#include <intrin.h>

// Updates byte totals after a write, then marks completion or handles release errors.
void Worker1343bc0::OnWriteComplete(std::uint32_t a_bytes)
{
    // Reads the volatile worker state before notifying completion.
    (void)state20C;
    total3198 += a_bytes;
    NotifyBytes(a_bytes);
    if (!activePtr) {
        // Atomically transition state20C to completed before releasing the handle.
        _InterlockedExchange(&state20C, 2);
        if (!g_winRelease1343bc0(handle3190, 0)) {
            std::uint32_t err = g_winGetLastError1343bc0();
            if (error319C == 0 && err != 0) {
                error319C = err;
                if (!OnError()) {
                    // Atomically transition state208 to error before finalizing.
                    _InterlockedExchange(&state208, 2);
                    Finalize();
                }
            }
        }
    } else {
        // Atomically mark flag31A2 when an active request is still present.
        _InterlockedExchange8(&flag31A2, 1);
    }
}
