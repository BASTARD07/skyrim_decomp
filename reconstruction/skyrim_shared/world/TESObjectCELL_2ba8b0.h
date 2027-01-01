// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: original declarations; the array comes from bscore/BSScrapArray_2c5890.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402139a0.cpp:168 resembles BSTArrayIterator::operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402139a0.cpp:169 resembles BSTArrayIterator::operator++ (found by the origin check; nothing was adapted from it; CC0-1.0)
// ExtraRefrPath: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSTArrayIterator: SYMBOLS(tesv-2013-map)
// Begin, End, IndexOf, RemoveUnorderedAt, FloorToWhole, CellCoordinate, g_secondsSinceLastFrame3275608: GUESS(low); the names of merged units
// ExtraRefrPath::ComputeNextPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SendTranslationEvent, kRefrPathType, g_actor31df300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray_2c5890.h"
#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2b9750.h"
#include "TESObjectCELL_2d94b0.h"

// A place in an array.
template <class T>
class BSTArrayIterator
{
public:
    explicit BSTArrayIterator(T* a_item) : pItem(a_item) {}
    BSTArrayIterator(const BSTArrayIterator& a_other) : pItem(a_other.pItem) {}
    ~BSTArrayIterator() {}

    T& operator*() const { return *pItem; }

    BSTArrayIterator& operator++()
    {
        ++pItem;
        return *this;
    }

    bool operator!=(BSTArrayIterator a_other) const { return pItem != a_other.pItem; }

    T* pItem;  // 00
};

// The first item and the place after the last one; both are null in an empty array.
template <class T>
BSTArrayIterator<T> Begin(const BSTArray<T>& a_array)
{
    return BSTArrayIterator<T>(a_array.size == 0 ? nullptr : a_array.QItems());
}

template <class T>
BSTArrayIterator<T> End(const BSTArray<T>& a_array)
{
    return BSTArrayIterator<T>(a_array.size == 0 ? nullptr : a_array.QItems() + a_array.size);
}

template <class T>
std::uint32_t IndexOf(const BSTArray<T>& a_array, BSTArrayIterator<T> a_position)
{
    return static_cast<std::uint32_t>(a_position.pItem - a_array.QItems());
}

// Takes an item out, puts the last one in its place and returns the place.
template <class T>
BSTArrayIterator<T> RemoveUnorderedAt(BSTArray<T>& a_array, BSTArrayIterator<T> a_position)
{
    const std::uint32_t index = IndexOf(a_array, a_position);
    RemoveUnordered(a_array, index);
    if (a_array.size == 0) {
        return BSTArrayIterator<T>(nullptr);
    }
    return BSTArrayIterator<T>(a_array.QItems() + index);
}

// The type number of ExtraRefrPath.
constexpr std::uint32_t kRefrPathType = 0xA1;

// The curve that a reference follows, as Papyrus sets it up with TranslateTo and SplineTranslateTo.
class ExtraRefrPath : public BSExtraData
{
public:
    // Steps along the curve. Gives the place and the angle to take now, and whether the step reached the part near the end.
    // Returns true at the end of the curve.
    bool ComputeNextPosition(const NiPoint3& a_angle, float a_seconds, NiPoint3& a_position, NiPoint3& a_newAngle, bool& a_almostDone);  // callee at 0x18b650
};

inline void SendTranslationEvent(const NiPointer<TESObjectREFR>& a_ref, TranslationEventKind a_kind)
{
    ScriptEventSourceHolder* const      holder = ScriptEventSourceHolder::GetSingleton();
    const TESObjectREFRTranslationEvent event(a_ref, a_kind);
    holder->translationSource.SendEvent(&event);
}

// The value rounded down to a whole number.
inline float FloorToWhole(float a_value)
{
    const float whole = static_cast<float>(static_cast<int>(a_value));
    return a_value - whole >= 0.0f ? whole : whole - 1.0f;
}

// The exterior cell coordinate of a world coordinate; a cell is 4096 units wide.
inline int CellCoordinate(float a_value)
{
    return static_cast<int>(FloorToWhole(a_value)) >> 12;
}

extern float          g_secondsSinceLastFrame3275608;  // data at 0x3275608
extern TESObjectREFR* g_actor31df300;                  // data at 0x31df300; presumably the player
