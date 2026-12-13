// Source exposure: mixed (pinned image RTTI, repository catalogue and NativeFunctionBase.h).
// Code origin: explicit instantiation based on matched 0xa5a560 using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// BGSBaseAlias, TESObjectREFR, BSFixedString: EXE_RTTI
#pragma once

#include "NativeFunction2_a59ce0.h"
#include "NativeFunction1_a59550.h"

class BGSBaseAlias;
class TESObjectREFR;

namespace BSScript
{
    extern template class NativeFunction2<BGSBaseAlias, bool, TESObjectREFR*, const BSFixedString&>;
}
