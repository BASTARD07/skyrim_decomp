// Source exposure: mixed (the pinned image listing; unmapped/support/HookAllocator139b460.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// Item1411ff0, HookAllocator139b460: from unmapped/support/HookAllocator139b460.h, labelled there
// StdVector1412d20: GUESS(low); names the unit and holds nothing
// Adapted bodies: none.
#pragma once

#include <cstddef>

#include "../unmapped/support/HookAllocator139b460.h"

// Steps of this vector that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit; the first is compared in unmapped/support/HookAllocator139b460.
// Names the unit and holds nothing: the element is a class of another header.
struct StdVector1412d20 {};

template <>
void std::vector<Item1411ff0, HookAllocator139b460<Item1411ff0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1411ff0
template <>
void std::vector<Item1411ff0, HookAllocator139b460<Item1411ff0>>::_Xlength();  // callee at 0x1412200
