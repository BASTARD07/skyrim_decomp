// Source exposure: mixed (pinned image RTTI, repository catalogue and NativeFunctionBase.h).
// Code origin: explicit instantiation based on matched 0xa59550 using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// TESQuest, BGSBaseAlias: EXE_RTTI
#pragma once

#include "NativeFunction1.h"
#include "NativeFunction1_a1de20.h"

class TESQuest;
class BGSBaseAlias;

namespace BSScript
{
    extern template class NativeFunction1<TESQuest, BGSBaseAlias*, std::uint32_t>;
}
