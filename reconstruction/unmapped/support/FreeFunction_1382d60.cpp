// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1382d60 Owner1382d60::Invoke
// Adapted bodies: none
#include "FreeFunction_1382d60.h"

// Reads the byte flag before forwarding the by-value scoped result to the inner interface.
void Owner1382d60::Invoke(ScopedResult1382d60 a_result)
{
    TouchFlag1382d60(this);
    GetInner()->CallWith(a_result);
}
