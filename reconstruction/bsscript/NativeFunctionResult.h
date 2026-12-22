// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NativeFunctionResult, Empty: GUESS(low)
#pragma once

#include "NativeFunctionBase.h"

namespace BSScript
{
    // The result of a dispatcher whose native function returns nothing: the script value "none".
    // guess: NativeFunctionPlainValues.h gives the dispatchers that read the value directly their own accessor.
    template <class Dispatcher>
    struct NativeFunctionResult
    {
        static Variable Empty() { return NoneVariable(); }
    };
}
