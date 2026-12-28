// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NewSolverAllocator_10e0d90: GUESS(low); helper of this unit
#pragma once

#include "bshavok/hkSolverAllocator_10e08b0.h"

static_assert(sizeof(hkSolverAllocator) == 0x468, "the size the deleting destructor gives");

hkSolverAllocator* NewSolverAllocator_10e0d90();
