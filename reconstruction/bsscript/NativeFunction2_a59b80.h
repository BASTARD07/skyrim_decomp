// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: reconstruction written from the pinned image listing, on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction2, TESObjectREFR, BSFixedString: EXE_RTTI
// NativeFunctionBase::MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stub, stub, GetString, EmptyFixedString, UnpackFloat, UnpackArgument: GUESS(low)
#pragma once

#include "NativeFunction2.h"

class TESObjectREFR;

namespace BSScript
{
    const BSFixedString& GetString(const Variable& a_var);
    const BSFixedString& EmptyFixedString();

    template <>
    inline const BSFixedString& UnpackArgument<const BSFixedString&>(const StackFrame& a_frame,
        std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            return GetString(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
        }
        return EmptyFixedString();
    }

    inline float UnpackFloat(const Variable& a_var)
    {
        return a_var.type.GetUnmangledRawType() == TypeInfo::kFloat
            ? *reinterpret_cast<const float*>(&a_var.value)
            : 0.0f;
    }

    template <>
    inline float UnpackArgument<float>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            Variable& var = a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page);
            return UnpackFloat(var);
        }
        return 0.0f;
    }

    extern template class NativeFunction2<TESObjectREFR, void, const BSFixedString&, float>;
}
