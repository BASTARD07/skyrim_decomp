// Source exposure: mixed (pinned image RTTI, repository catalogue and NativeFunctionBase.h).
// Code origin: explicit instantiation based on matched 0xa5a560 using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, Actor: EXE_RTTI
#pragma once

#include "NativeFunction2_a59b80.h"

class TESObjectREFR;
class Actor;

namespace BSScript
{
    extern template class NativeFunction2<TESObjectREFR, void, Actor*, float>;
}
