// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// DestroyElements, a_elements, a_elementSize, a_count, a_destroy, element: GUESS(low)
#pragma once

#include <cstddef>

// Calls a function for every element of an array, from the last one to the first.
void DestroyElements(char* a_elements, std::size_t a_elementSize, std::size_t a_count, void (*a_destroy)(void*));  // compared: 0xbac5c0
