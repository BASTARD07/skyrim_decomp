// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1123fe0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xc01330 Objc01330::Functionc01330
#include "Objc01330.h"

// Calls the callback when there is one.
void Objc01330::Functionc01330(void* a_argument)
{
    if (callback) {
        callback(a_argument);
    }
}
