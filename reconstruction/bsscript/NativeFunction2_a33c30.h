// Source exposure: mixed (pinned image RTTI, repository catalogue and NativeFunctionBase.h).
// Code origin: explicit instantiation based on matched 0xa5a560 using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// SpellItem, TESObjectREFR: EXE_RTTI
#pragma once

#include "NativeFunction2_a5a560.h"

class SpellItem;
class TESObjectREFR;

namespace BSScript
{
    extern template class NativeFunction2<SpellItem, bool, TESObjectREFR*, TESObjectREFR*>;
}
