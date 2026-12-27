// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// BSTArray, BSScrapArrayAllocator: declared and labelled in the included BSTArray_ce0a20.h
// t_array_ee5430, AddToThreadArray_ee5430, a_unused, a_value: GUESS(low) STANDIN
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstdint>

// The array that the thread is filling.
extern __declspec(thread) BSTArray<std::uint32_t, BSScrapArrayAllocator>* t_array_ee5430;  // thread-local, declared only

void AddToThreadArray_ee5430(void* a_unused, std::uint32_t a_value);  // compared: 0xee5430
