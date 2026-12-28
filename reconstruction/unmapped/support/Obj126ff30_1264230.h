// Source exposure: mixed (type names in the pinned image; the pinned image listing; unmapped/support/FreeFunction_126ff30.h, unmapped/support/GrowthAllocator.h).
// Code origin: adapted from unmapped/support/Element1459d00_1457d80.h (CC0-1.0); the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Obj126ff30, Function126ff30, GrowthAllocator: from the included headers, labelled there
// GrowthAllocator<Obj126ff30>::destroy, a_object: GUESS(low)
// _Assign_range, _Buy, _Ucopy, _Xlength: names of the compiler's standard library
#pragma once

#include <cstddef>
#include <vector>

#include "FreeFunction_126ff30.h"
#include "GrowthAllocator.h"

// The items are destroyed through the object's deleting destructor without freeing; the image also has this function of its own at
// 0x1262ef0 (Obj1262ef0.h).
template <>
template <>
inline void GrowthAllocator<Obj126ff30>::destroy<Obj126ff30>(Obj126ff30* a_object)
{
    if (a_object) {
        Function126ff30(a_object, 0);
    }
}

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Obj126ff30, GrowthAllocator<Obj126ff30>>::_Xlength();  // callee at 0x12742e0

template <>
bool std::vector<Obj126ff30, GrowthAllocator<Obj126ff30>>::_Buy(const std::size_t);  // callee at 0x1273760

template <>
template <>
Obj126ff30* std::vector<Obj126ff30, GrowthAllocator<Obj126ff30>>::_Ucopy<const Obj126ff30*>(const Obj126ff30*, const Obj126ff30*, Obj126ff30*);  // callee at 0x1268ca0

template <>
Obj126ff30* std::_Copy_unchecked<const Obj126ff30*, Obj126ff30*>(const Obj126ff30*, const Obj126ff30*, Obj126ff30*);  // callee at 0x1264d00
