// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: original, written from the pinned image listing; UnpackBool and UnpackFloat follow the merged NativeFunction2_a62090.h and NativeFunction2_a59b80.h.
// SPDX-License-Identifier: CC0-1.0
// NativeFunctionPlainValues, SharedNone, PackObject, UnpackBool, UnpackFloat, UnpackArgument: GUESS(low)
// How the dispatchers move plain numbers and truth values in and out of script values.
#pragma once

#include "NativeFunctionResult.h"

namespace BSScript
{
    struct NativeFunctionPlainValues
    {
        // The one "no value" object of the image; it is built on first use.
        static Variable SharedNone()
        {
            static Variable none;
            return none;
        }
    };

    inline Variable PackObject(std::int32_t a_value, IVirtualMachine&)
    {
        Variable result(TypeInfo::kInt);
        result.value = static_cast<std::uint32_t>(a_value);
        return result;
    }

    inline Variable PackObject(std::uint32_t a_value, IVirtualMachine&)
    {
        Variable result(TypeInfo::kInt);
        result.value = a_value;
        return result;
    }

    inline bool UnpackBool(const Variable& a_var)
    {
        return a_var.type.GetUnmangledRawType() == TypeInfo::kBool ? (a_var.value != 0) : false;
    }

    // The value word holds the bits of the float.
    inline float UnpackFloat(const Variable& a_var)
    {
        return a_var.type.GetUnmangledRawType() == TypeInfo::kFloat ? *reinterpret_cast<const float*>(&a_var.value) : 0.0f;
    }

    // An argument the script left out reads as false.
    template <>
    inline bool UnpackArgument<bool>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            return UnpackBool(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
        }
        return false;
    }

    // An argument the script left out reads as zero.
    template <>
    inline float UnpackArgument<float>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            return UnpackFloat(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
        }
        return 0.0f;
    }
}
