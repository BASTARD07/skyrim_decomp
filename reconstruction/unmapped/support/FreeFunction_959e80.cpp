// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x95b110 (unmapped/support/FreeFunction_95b110): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x959e80 Function959e80
// CI hash: 0x959e80 ?Function959e80@@YAXXZ
#include "FreeFunction_959e80.h"

// guess: dispatches to the global singleton instance when initialized.
void Function959e80()
{
    if (Target959e80* target = g_target3258220) {
        target->Function95b5e0();
    }
}
