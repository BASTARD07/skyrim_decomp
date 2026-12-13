// Source exposure: mixed (pinned image RTTI, repository catalogue and NativeFunctionBase.h).
// Code origin: explicit instantiation based on matched 0xa59550 using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// Actor, TESObjectWEAP: EXE_RTTI
#pragma once

#include "NativeFunction1.h"
#include "NativeFunction1_a597d0.h"

class Actor;
class TESObjectWEAP;

namespace BSScript
{
    extern template class NativeFunction1<Actor, TESObjectWEAP*, bool>;
}
