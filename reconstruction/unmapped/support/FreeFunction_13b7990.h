// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x14261c0 (unmapped/support/FreeFunction_14261c0): source copied, names replaced by placeholders.
// Function13b7990, AllocFn, FreeFn, gGlobalAllocFn, gGlobalFreeFn: GUESS(low); the globals are declared only, not yet defined in this repository
#pragma once
#include <cstddef>
#include <cstdint>

using AllocFn = void* (*)(std::size_t);

using FreeFn = void (*)(void*);

extern AllocFn gGlobalAllocFn;

extern FreeFn gGlobalFreeFn;

void Function13b7990(void* block);
