// Source exposure: mixed (the pinned image listing; std/StdVector144a7e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// StdVector144a7e0: from std/StdVector144a7e0.h, labelled there
// StdAllocator12dba20: from std/StdVector12dba20.h, labelled there
// StdVector144cce0: GUESS(low); names the unit and holds nothing
// Adapted bodies: none.
#pragma once

#include <cstddef>

#include "StdVector144a7e0.h"

// Steps of this vector that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit; the first is compared in std/StdVector144a7e0.
// Names the unit and holds nothing: the element is a class of another header.
struct StdVector144cce0 {};

template <>
void std::vector<StdVector144a7e0, StdAllocator12dba20<StdVector144a7e0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x144c6b0
template <>
void std::vector<StdVector144a7e0, StdAllocator12dba20<StdVector144a7e0>>::_Xlength();  // callee at 0x12742a0
