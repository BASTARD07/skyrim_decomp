// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of merged headers and bsscript/NativeFunction0_a13700.h, labelled there).
// Code origin: adapted from the merged twin 0xa13700 (bsscript/NativeFunction0_a13700) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting, NativeFunction0: EXE_RTTI
// NativeFunctionBase, Variable, IVirtualMachine, StackFrame, MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bsscript/NativeFunctionBase.h, labelled there
// FormType::MagicEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMTypeIDOf: from bsscript/NativeFunction0_a13700.h, labelled there
// value: GUESS(low)
// Adapted bodies: the compared body is adapted from the merged twin 0xa13700 (bsscript/NativeFunction0_a13700).
#pragma once

#include "NativeFunction0_a13700.h"

class EffectSetting;

namespace BSScript
{
    template <>
    struct VMTypeIDOf<EffectSetting>
    {
        static constexpr VMTypeID value = 0x12;  // FormType::MagicEffect
    };

    // Instantiated once, in the matching .cpp.
    extern template class NativeFunction0<EffectSetting, bool>;
}
