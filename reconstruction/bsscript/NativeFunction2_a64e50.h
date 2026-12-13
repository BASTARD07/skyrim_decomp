// Source exposure: mixed (pinned image RTTI, repository catalogue and NativeFunctionBase.h).
// Code origin: explicit instantiation based on matched 0xa62090 using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// TESWeather: EXE_RTTI
#pragma once

#include "NativeFunction2_a62090.h"

class TESWeather;

namespace BSScript
{
    extern template class NativeFunction2<TESWeather, void, bool, bool>;
}
