// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiations of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// Actor, BGSListForm, IngredientItem, TESFaction, TESForm, TESNPC, TESObjectREFR, TESQuest, TESWeather: EXE_RTTI; the template arguments of the owning classes, as their RTTI records them
#pragma once

#include "NativeFunction0.h"
#include "NativeFunctionPlainValues.h"

class Actor;
class BGSListForm;
class IngredientItem;
class TESFaction;
class TESForm;
class TESNPC;
class TESObjectREFR;
class TESQuest;
class TESWeather;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<Actor, std::int32_t>;
    extern template class NativeFunction0<Actor, std::uint32_t>;
    extern template class NativeFunction0<IngredientItem, std::uint32_t>;
    extern template class NativeFunction0<BGSListForm, std::uint32_t>;
    extern template class NativeFunction0<TESFaction, std::uint32_t>;
    extern template class NativeFunction0<TESForm, std::int32_t>;
    extern template class NativeFunction0<TESForm, std::uint32_t>;
    extern template class NativeFunction0<TESNPC, std::int32_t>;
    extern template class NativeFunction0<TESObjectREFR, std::int32_t>;
    extern template class NativeFunction0<TESObjectREFR, std::uint32_t>;
    extern template class NativeFunction0<TESQuest, std::uint32_t>;
    extern template class NativeFunction0<TESWeather, std::int32_t>;
}
