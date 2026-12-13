// Source exposure: mixed (pinned image RTTI, repository catalogue and NativeFunctionBase.h).
// Code origin: explicit instantiation based on matched 0xa59550 using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, BSFixedString: EXE_RTTI
#pragma once

#include "NativeFunction1.h"
#include "NativeFunction2_a59ce0.h"
#include "NativeFunction1_a59550.h"

class TESObjectREFR;

namespace BSScript
{
    extern template class NativeFunction1<TESObjectREFR, bool, const BSFixedString&>;
}
