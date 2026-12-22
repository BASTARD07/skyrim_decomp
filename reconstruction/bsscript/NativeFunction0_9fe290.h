// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiations of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// ActiveEffect, Actor, BGSBaseAlias, BGSListForm, BGSLocAlias, BGSRefAlias, BGSScene, BGSSoundCategory, IngredientItem, TESFaction, TESForm, TESImageSpaceModifier, TESLevCharacter, TESLevItem, TESLevSpell, TESNPC, TESObjectCELL, TESObjectREFR, TESQuest, TESWeather: EXE_RTTI; the template arguments of the owning classes, as their RTTI records them
#pragma once

#include "NativeFunction0.h"
#include "NativeFunctionPlainValues.h"

class ActiveEffect;
class Actor;
class BGSBaseAlias;
class BGSListForm;
class BGSLocAlias;
class BGSRefAlias;
class BGSScene;
class BGSSoundCategory;
class IngredientItem;
class TESFaction;
class TESForm;
class TESImageSpaceModifier;
class TESLevCharacter;
class TESLevItem;
class TESLevSpell;
class TESNPC;
class TESObjectCELL;
class TESObjectREFR;
class TESQuest;
class TESWeather;

namespace BSScript
{
    // These dispatchers hold the body of the shared "no value" accessor.
    template <>
    inline Variable NativeFunctionResult<NativeFunction0<ActiveEffect, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<BGSBaseAlias, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<BGSLocAlias, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<BGSRefAlias, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<BGSScene, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<BGSSoundCategory, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<IngredientItem, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<BGSListForm, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<TESForm, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<TESImageSpaceModifier, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<TESLevCharacter, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<TESLevItem, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<TESLevSpell, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<TESObjectCELL, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    template <>
    inline Variable NativeFunctionResult<NativeFunction0<TESQuest, void>>::Empty()
    {
        return NativeFunctionPlainValues::SharedNone();
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<ActiveEffect, void>;
    extern template class NativeFunction0<Actor, std::int32_t>;
    extern template class NativeFunction0<Actor, std::uint32_t>;
    extern template class NativeFunction0<BGSBaseAlias, void>;
    extern template class NativeFunction0<BGSLocAlias, void>;
    extern template class NativeFunction0<BGSRefAlias, void>;
    extern template class NativeFunction0<BGSScene, void>;
    extern template class NativeFunction0<BGSSoundCategory, void>;
    extern template class NativeFunction0<IngredientItem, std::uint32_t>;
    extern template class NativeFunction0<IngredientItem, void>;
    extern template class NativeFunction0<BGSListForm, std::uint32_t>;
    extern template class NativeFunction0<BGSListForm, void>;
    extern template class NativeFunction0<TESFaction, std::uint32_t>;
    extern template class NativeFunction0<TESForm, std::int32_t>;
    extern template class NativeFunction0<TESForm, std::uint32_t>;
    extern template class NativeFunction0<TESForm, void>;
    extern template class NativeFunction0<TESImageSpaceModifier, void>;
    extern template class NativeFunction0<TESLevCharacter, void>;
    extern template class NativeFunction0<TESLevItem, void>;
    extern template class NativeFunction0<TESLevSpell, void>;
    extern template class NativeFunction0<TESNPC, std::int32_t>;
    extern template class NativeFunction0<TESObjectCELL, void>;
    extern template class NativeFunction0<TESObjectREFR, std::int32_t>;
    extern template class NativeFunction0<TESObjectREFR, std::uint32_t>;
    extern template class NativeFunction0<TESQuest, std::uint32_t>;
    extern template class NativeFunction0<TESQuest, void>;
    extern template class NativeFunction0<TESWeather, std::int32_t>;
}
