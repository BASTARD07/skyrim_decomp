// Source exposure: mixed (pinned image RTTI, repository catalogue and NativeFunctionBase.h).
// Code origin: explicit instantiation based on matched 0xa59550 using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// TESSound, TESObjectREFR: EXE_RTTI
#pragma once

#include "NativeFunction1.h"
#include "NativeFunction1_a59550.h"

class TESSound;
class TESObjectREFR;

namespace BSScript
{
    extern template class NativeFunction1<TESSound, bool, TESObjectREFR*>;
}
