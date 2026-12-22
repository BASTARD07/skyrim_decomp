// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiations of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// ActiveEffect, BGSBaseAlias, BGSLocation, BGSSoundCategory, TESForm, TESGlobal, TESImageSpaceModifier, TESNPC, TESObjectCELL, TESQuest, TESWeather: EXE_RTTI; the template arguments of the owning classes, as their RTTI records them
#pragma once

#include "NativeFunction1.h"
#include "NativeFunctionPlainValues.h"

class ActiveEffect;
class BGSBaseAlias;
class BGSLocation;
class BGSSoundCategory;
class TESForm;
class TESGlobal;
class TESImageSpaceModifier;
class TESNPC;
class TESObjectCELL;
class TESQuest;
class TESWeather;

namespace BSScript
{
    // These dispatchers hold the body of the shared "no value" accessor.
    template <>
    inline Variable NativeFunctionResult<NativeFunction1<ActiveEffect, void, float>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<BGSBaseAlias, void, float>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<BGSLocation, void, bool>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<BGSSoundCategory, void, float>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<TESForm, void, float>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<TESGlobal, void, float>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<TESImageSpaceModifier, void, float>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<TESNPC, void, bool>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<TESObjectCELL, void, float>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<TESObjectCELL, void, bool>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<TESQuest, void, bool>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction1<TESWeather, void, bool>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<ActiveEffect, void, float>;
    extern template class NativeFunction1<BGSBaseAlias, void, float>;
    extern template class NativeFunction1<BGSLocation, void, bool>;
    extern template class NativeFunction1<BGSSoundCategory, void, float>;
    extern template class NativeFunction1<TESForm, void, float>;
    extern template class NativeFunction1<TESGlobal, void, float>;
    extern template class NativeFunction1<TESImageSpaceModifier, void, float>;
    extern template class NativeFunction1<TESNPC, void, bool>;
    extern template class NativeFunction1<TESObjectCELL, void, float>;
    extern template class NativeFunction1<TESObjectCELL, void, bool>;
    extern template class NativeFunction1<TESQuest, void, bool>;
    extern template class NativeFunction1<TESWeather, void, bool>;
}
